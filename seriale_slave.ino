// Progetto: comunicazione seriale tra due Arduino Uno
// Scheda: SLAVE (Arduino 2)
// Descrizione: riceve dal master il numero del LED e lo accende
// Autore: Corrado Campobasso

// Numero di LED su questa scheda
const int numLEDs = 12;

// Pin collegati ai LED (12 pin, esclusi 0 e 1 usati dalla seriale)
int ledPins2[numLEDs] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, A0};

void setup() {
  // Imposto tutti i pin dei LED come uscite
  for (int i = 0; i < numLEDs; i++) {
    pinMode(ledPins2[i], OUTPUT);
  }

  Serial.begin(9600);  // Avvio la comunicazione seriale a 9600 baud
}

void loop() {
  // Se è arrivato un dato dal master
  if (Serial.available()) {
    int ledIndex = Serial.read();  // Leggo il numero del LED da accendere

    // Controllo che il numero sia valido (da 0 a 11)
    if (ledIndex >= 0 && ledIndex < numLEDs) {
      digitalWrite(ledPins2[ledIndex], HIGH);  // Accendo il LED
      delay(100);                              // Pausa per vedere l'effetto
      digitalWrite(ledPins2[ledIndex], LOW);   // Spengo il LED
    }
  }
}
