# LED Blinkmuster Projekt

Arduino Projekt mit mehreren LED-Blinkmustern, gesteuert durch einen Taster.

## Benötigte Hardware

- Arduino Uno
- Taster
- 10kΩ Widerstand
- Steckbrett und Jumper-Kabel

## Funktionen

- 4 verschiedene Blinkmuster:
  - Muster 0: Normales Blinken (500ms)
  - Muster 1: Schnelles Blinken (100ms)
  - Muster 2: Langsames Blinken (1000ms)
  - Muster 3: Puls-/Fade-Effekt
- Taster zum Wechseln der Muster
- Serielle Ausgabe für Debugging

## Aufbau

1. Taster an Pin 2 mit 10kΩ Pull-Down-Widerstand verbinden
2. LED an Pin 13 (eingebaut)
3. Sketch auf Arduino Uno hochladen
4. Seriellen Monitor mit 9600 Baud öffnen

## Verwendung

Drücken Sie den Taster, um zwischen verschiedenen LED-Mustern zu wechseln.

## Schaltplan

Siehe `circuit-diagram.txt` für Verdrahtungsdetails.

## Kompatible Boards

- Arduino Uno
- Arduino Nano
- Arduino Mega
- Die meisten Arduino Boards mit eingebauter LED an Pin 13
