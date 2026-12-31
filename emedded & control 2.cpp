void setup() {
  pinMode(13, OUTPUT);       // LED pin
  pinMode(2, INPUT_PULLUP);  // Button pin
}

void loop() {
  int buttonState = digitalRead(2);

  if (buttonState == LOW) {
    digitalWrite(13, HIGH);  // Turn LED ON
  } else {
    digitalWrite(13, LOW);   // Turn LED OFF
  }
}


// How It Works
// 1. Pin 13 (OUTPUT): Sends a signal to turn the LED on or off.

// 2. Pin 2 (INPUT_PULLUP): Reads the button state.

// 3. 5V: Provides power to the circuit.

// 4. GND: Provides the common ground connection.

// 5. setup(): Sets the pin directions once when the Arduino starts.

// 6. loop(): Continuously checks the button and controls the LED.