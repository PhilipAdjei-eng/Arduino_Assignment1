int startValue = 5;     // Choose a starting number for the countdown
int yellowledPin = 12;         // Pin 12 has an onboard LED on the Arduino Uno
int redledPin = 2;             // Pin 2 has an onboard LED on the Arduino Uno
void flashLED(int times) {
  // your code: blink the LED 'times' times
  for (int i = 0; i < times; i++) {
    digitalWrite(yellowledPin, HIGH);// Turn on YELLOW LED
    digitalWrite(redledPin, HIGH);   // Turn  the RED LED on
    delay(200);                  // Wait for 200 milliseconds
    digitalWrite(yellowledPin, LOW);    // Turn the YELLOW LED off
    digitalWrite(redledPin, LOW);    // Turn the RED LED off
    delay(200);                  // Wait for 200 milliseconds before next flash
  }
}

void setup() {
  pinMode(yellowledPin, OUTPUT);       // Set the YELLOW LED pin as an OUTPUT
  pinMode(redledPin, OUTPUT);       // Set the RED LED pin as an OUTPUT
  Serial.begin(9600);            // Standard baud rate for Serial Monitor

  Serial.println("===- Smart Countdown Starting -===");

  int count = startValue;        // Initialize count with the startValue
  while (count > 0) {            // Loop while count is greater than 0
    Serial.print("Count: ");
    Serial.println(count);       // Print the current countdown number

    flashLED(count);             // Blink the LED the same number of times as 'count'

    delay(1000);                 // Wait 1 second between countdown ticks
    count = count - 1;           // Decrement the counter
  }

  Serial.println("===- Countdown Complete -===");
}

void loop() {
  // Left empty as the countdown runs exactly once inside setup()
}