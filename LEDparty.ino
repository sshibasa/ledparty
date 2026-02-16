
// Define the number of LEDs
const int ledCount = 6;

// Array to store the pin numbers for each LED
int ledPins[] = {2, 3, 4, 5, 6, 7};

void setup() {
  // Set all LED pins to OUTPUT mode
  for (int i = 0; i < ledCount; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // --- Sequence 1: All On, All Off ---
  allOn();
  delay(500);
  allOff();
  delay(500);

  // --- Sequence 2: Sequential Chase ---
  chase();
  delay(500);

  // --- Sequence 3: Converging and Diverging ---
  convergeAndDiverge();
  delay(500);
}

// --- Animation Functions ---

// Turns all LEDs on
void allOn() {
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], HIGH);
  }
}

// Turns all LEDs off
void allOff() {
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], LOW);
  }
}

// Sequential chase animation
void chase() {
  // Turn LEDs on one by one
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(100);
  }
  // Turn LEDs off one by one
  for (int i = 0; i < ledCount; i++) {
    digitalWrite(ledPins[i], LOW);
    delay(100);
  }
}

// LEDs light up from ends to middle and back
void convergeAndDiverge() {
  // Converge
  for (int i = 0; i < ledCount / 2; i++) {
    digitalWrite(ledPins[i], HIGH);
    digitalWrite(ledPins[ledCount - 1 - i], HIGH);
    delay(150);
  }

  // Diverge
  for (int i = (ledCount / 2) - 1; i >= 0; i--) {
    digitalWrite(ledPins[i], LOW);
    digitalWrite(ledPins[ledCount - 1 - i], LOW);
    delay(150);
  }
}
