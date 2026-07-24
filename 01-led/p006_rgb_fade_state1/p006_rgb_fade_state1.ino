// =======================================================
// Project : RGB LED State Machine (Karasu Sensei)
// Tujuan  : Mengenal PWM dan State Machine
// =======================================================

// Pin PWM Arduino
const int RedPin   = 11;
const int GreenPin = 10;
const int BluePin  = 9;

// Nilai awal warna
int red   = 255;
int green = 0;
int blue  = 0;

// State saat ini
// 0 = Green naik
// 1 = Red turun
// 2 = Blue naik
// 3 = Green turun
// 4 = Red naik
// 5 = Blue turun
byte state = 0;

void setup()
{
  pinMode(RedPin, OUTPUT);
  pinMode(GreenPin, OUTPUT);
  pinMode(BluePin, OUTPUT);

  Serial.begin(9600);
}

void loop()
{
  switch (state)
  {
    // ==========================
    // Merah -> Kuning
    // ==========================
    case 0:
      green++;

      if (green >= 255)
      {
        green = 255;
        state = 1;
      }
      break;

    // ==========================
    // Kuning -> Hijau
    // ==========================
    case 1:
      red--;

      if (red <= 0)
      {
        red = 0;
        state = 2;
      }
      break;

    // ==========================
    // Hijau -> Cyan
    // ==========================
    case 2:
      blue++;

      if (blue >= 255)
      {
        blue = 255;
        state = 3;
      }
      break;

    // ==========================
    // Cyan -> Biru
    // ==========================
    case 3:
      green--;

      if (green <= 0)
      {
        green = 0;
        state = 4;
      }
      break;

    // ==========================
    // Biru -> Magenta
    // ==========================
    case 4:
      red++;

      if (red >= 255)
      {
        red = 255;
        state = 5;
      }
      break;

    // ==========================
    // Magenta -> Merah
    // ==========================
    case 5:
      blue--;

      if (blue <= 0)
      {
        blue = 0;
        state = 0;
      }
      break;
  }

  // Kirim nilai PWM ke LED
  analogWrite(RedPin, red);
  analogWrite(GreenPin, green);
  analogWrite(BluePin, blue);

  // Tampilkan nilai RGB di Serial Monitor
  Serial.print("R=");
  Serial.print(red);

  Serial.print(" G=");
  Serial.print(green);

  Serial.print(" B=");
  Serial.println(blue);

  delay(5);
}