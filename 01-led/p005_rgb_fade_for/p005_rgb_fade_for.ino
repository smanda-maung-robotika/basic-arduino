// =======================================================
// Project : RGB LED Fade (Karasu-Sensei)
// Tujuan  : Mengenal PWM, analogWrite(), for,
//           Serial Monitor, dan fungsi constrain()
// =======================================================

// Menentukan pin yang terhubung ke LED RGB
// Pin 9, 10, dan 11 pada Arduino Uno mendukung PWM
int Redpin   = 11;
int Bluepin  = 10;
int Greenpin = 9;

// Variabel untuk menyimpan nilai PWM (0 - 255)
int val;

void setup()
{
  // Mengatur semua pin RGB sebagai OUTPUT
  pinMode(Redpin, OUTPUT);
  pinMode(Bluepin, OUTPUT);
  pinMode(Greenpin, OUTPUT);

  // Mengaktifkan Serial Monitor
  // Kecepatan komunikasi = 9600 bps
  Serial.begin(9600);
}

void loop()
{
  // ===================================================
  // Fade Turun
  // Nilai val berubah dari 255 menjadi 1
  // ===================================================
  for (val = 255; val > 0; val--)
  {
    // LED Merah
    // Semakin lama semakin redup
    analogWrite(Redpin, val);

    // LED Biru
    // Kebalikan dari Merah
    // Saat Merah redup, Biru semakin terang
    analogWrite(Bluepin, 255 - val);

    // LED Hijau
    // Menggunakan nilai 128 - val
    // constrain() menjaga agar hasil tetap
    // berada pada rentang 0 - 255
    analogWrite(Greenpin,
                constrain(128 - val, 0, 255));

    // Menampilkan nilai val pada Serial Monitor
    Serial.println(val);

    // Jeda 5 ms agar perubahan terlihat halus
    delay(5);
  }

  // ===================================================
  // Fade Naik
  // Nilai val berubah dari 0 menjadi 254
  // ===================================================
  for (val = 0; val < 255; val++)
  {
    // Merah semakin terang
    analogWrite(Redpin, val);

    // Biru semakin redup
    analogWrite(Bluepin, 255 - val);

    // Hijau mengikuti rumus yang sama
    analogWrite(Greenpin,
                constrain(128 - val, 0, 255));

    // Menampilkan nilai PWM
    Serial.println(val);

    // Jeda agar perubahan warna halus
    delay(5);
  }
}