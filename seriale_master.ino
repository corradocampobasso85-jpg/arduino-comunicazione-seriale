// Progetto: comunicazione seriale tra due Arduino Uno
// Scheda: MASTER (Arduino 1)
// Descrizione: accende i propri LED in sequenza e invia all'altra scheda
//              il numero del LED da accendere
// Autore: Corrado Campobasso

// Numero di LED su questa scheda
const int numLEDs = 12;

// Pin collegati ai LED (12 pin, esclusi 0 e 1 usati dalla seriale)
int ledPins1[numLEDs] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, A0};

void setup() {
  // Imposto tutti i pin dei LED come uscite
  for (int i = 0; i < numLEDs; i++) {
    pinMode(ledPins1[i], OUTPUT);
  }

  Serial.begin(9600);  // Avvio la comunicazione seriale a 9600 baud
}

void loop() {
  // Per ogni LED: lo accendo qui e dico all'altra scheda di accendere il suo
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(ledPins1[i], HIGH);  // Accendo il LED su questa scheda
    Serial.write(i);                  // Invio il numero del LED all'Arduino 2
    delay(100);                       // Pausa per vedere l'effetto
    digitalWrite(ledPins1[i], LOW);   // Spengo il LED
  }
  delay(500);  // Pausa tra un ciclo e l'altro
}
