# Comunicazione seriale tra due Arduino Uno

Due schede Arduino Uno comunicano tra loro tramite comunicazione seriale (UART, 9600 baud).
Il **master** accende i propri LED in sequenza e invia all'altra scheda il numero del LED da accendere.
Lo **slave** riceve il numero e accende il LED corrispondente: i 24 LED totali si accendono in sincronia sulle due schede.

Video del progetto in funzione: https://www.youtube.com/watch?v=V8Bv13QtC_Y

## Componenti

- 2 Arduino Uno
- 2 basette (breadboard)
- 24 LED (12 per scheda)
- Resistenze per i LED
- Fili di collegamento

## File

| File | Scheda |
|------|--------|
| `seriale_master.ino` | Arduino 1 (master) |
| `seriale_slave.ino` | Arduino 2 (slave) |

## Collegamenti

- 12 LED su ciascuna scheda, ai pin **2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12 e A0**, ciascuno con la sua resistenza
- **TX** (pin 1) del master collegato a **RX** (pin 0) dello slave
- **GND** in comune tra le due schede

Attenzione: i pin 0 e 1 sono usati dalla comunicazione seriale e condivisi con l'USB.
Durante il caricamento dello sketch sullo slave, scollega il filo sul suo pin RX.

## Come si usa

1. Carica `seriale_master.ino` sul primo Arduino.
2. Carica `seriale_slave.ino` sul secondo Arduino (con il filo su RX scollegato).
3. Ricollega TX → RX e GND, alimenta le due schede: i LED si accendono in sequenza.

## Autore

Corrado Campobasso
