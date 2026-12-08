# Gabel-Lichtschranke

Die Lichtschranke erkennt, ob etwas in der Gabel ist.

## Aufbau

![Schaltplan: Gabel-Lichtschranke TCST 2103 am Arduino](./schaltplan.svg)

Sender (IR-LED):

- `+` über einen 220 Ω Widerstand (R1) mit 5V verbinden
- `E` mit GND verbinden

Empfänger (Foto-Transistor):

- `+` mit Pin D2 verbinden
- `+` außerdem über einen 10 kΩ Widerstand (R2) mit 5V verbinden
- `D` mit GND verbinden

> **Achtung:** die LED immer nur mit Vorwiderstand anschließen - sonst geht sie kaputt.

## Ausprobieren

- lade den Beispiel-Code auf den Arduino
- schiebe einen Streifen Karton in die Gabel

## Serieller Monitor

- öffne den Seriellen Monitor
- stelle die Geschwindigkeit auf 115200 ein
- `Input is LOW`: die Gabel ist frei
- `Input is HIGH`: etwas unterbricht die Lichtschranke
