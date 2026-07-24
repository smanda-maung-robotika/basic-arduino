int ledPin = 9;
int fadeValue = 0;
int fadeAmount = 5;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  analogWrite(ledPin, fadeValue);

  fadeValue = fadeValue + fadeAmount;

  if (fadeValue <= 0 || fadeValue >= 255) {
    fadeAmount = -fadeAmount;
  }

  delay(30);
}