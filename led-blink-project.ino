/*
  LED Blinkmuster Projekt

  Lässt eine LED an Pin 13 in verschiedenen Mustern blinken.
  Verwendet Taster-Eingabe zum Wechseln der Muster.

  Hardware:
  - Arduino Uno
  - LED an Pin 13 (eingebaut)
  - Taster an Pin 2 mit Pull-Down-Widerstand

  Erstellt März 2017
*/

const int ledPin = 13;
const int tasterPin = 2;

int muster = 0;
int tasterZustand = 0;
int letzterTasterZustand = 0;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(tasterPin, INPUT);
  Serial.begin(9600);
  Serial.println("LED Muster Controller gestartet");
}

void loop() {
  tasterZustand = digitalRead(tasterPin);

  // Prüfe ob Taster gedrückt (Zustand wechselt von LOW zu HIGH)
  if (tasterZustand == HIGH && letzterTasterZustand == LOW) {
    muster++;
    if (muster > 3) {
      muster = 0;
    }
    Serial.print("Muster gewechselt zu: ");
    Serial.println(muster);
    delay(200); // Entprellverzögerung
  }

  letzterTasterZustand = tasterZustand;

  // Aktuelles Muster ausführen
  switch(muster) {
    case 0:
      normalBlinken();
      break;
    case 1:
      schnellBlinken();
      break;
    case 2:
      langsamBlinken();
      break;
    case 3:
      pulsBlinken();
      break;
  }
}

void normalBlinken() {
  digitalWrite(ledPin, HIGH);
  delay(500);
  digitalWrite(ledPin, LOW);
  delay(500);
}

void schnellBlinken() {
  digitalWrite(ledPin, HIGH);
  delay(100);
  digitalWrite(ledPin, LOW);
  delay(100);
}

void langsamBlinken() {
  digitalWrite(ledPin, HIGH);
  delay(1000);
  digitalWrite(ledPin, LOW);
  delay(1000);
}

void pulsBlinken() {
  // Einblenden
  for (int i = 0; i <= 255; i++) {
    analogWrite(ledPin, i);
    delay(5);
  }
  // Ausblenden
  for (int i = 255; i >= 0; i--) {
    analogWrite(ledPin, i);
    delay(5);
  }
}
