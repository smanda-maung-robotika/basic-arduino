// C++ code
//
int LedPin = 13;
void setup()
{
  pinMode(LedPin, OUTPUT);
}

void loop()
{
  digitalWrite(LedPin, HIGH);
  delay(100); // Wait for 1000 millisecond(s)
  digitalWrite(LedPin, LOW);
  delay(1000); // Wait for 1000 millisecond(s)
}