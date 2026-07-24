// =======================================================
// Project : Running LED 8 Lampu (Karasu-Sensei)
// Tujuan  : Mengenal Array, Perulangan (for),
//           pinMode(), digitalWrite(), dan delay()
// =======================================================

// Membuat array berisi nomor pin LED.
// Index array dimulai dari 0.
// ledPins[0] = pin 2
// ledPins[1] = pin 3
// ...
// ledPins[7] = pin 9
int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9};

void setup()
{
  // Mengatur semua pin sebagai OUTPUT
  // Karena LED akan mengeluarkan cahaya (output).

  pinMode(ledPins[0], OUTPUT);
  pinMode(ledPins[1], OUTPUT);
  pinMode(ledPins[2], OUTPUT);
  pinMode(ledPins[3], OUTPUT);
  pinMode(ledPins[4], OUTPUT);
  pinMode(ledPins[5], OUTPUT);
  pinMode(ledPins[6], OUTPUT);
  pinMode(ledPins[7], OUTPUT);
}

void loop()
{
  // Variabel penghitung untuk perulangan
  int index;

  // Waktu jeda antar LED (dalam milidetik)
  int delayTime = 100;

  // ===================================================
  // Menyalakan LED satu per satu dari kiri ke kanan
  // ===================================================
  // index dimulai dari 0
  // index <= 7 berarti berhenti setelah LED terakhir
  // ++index berarti index bertambah 1 setiap putaran
  for (index = 0; index <= 7; ++index)
  {
    // Menyalakan LED sesuai nomor index
    digitalWrite(ledPins[index], HIGH);

    // Tunggu 100 ms sebelum lanjut ke LED berikutnya
    delay(delayTime);
  }

  // ===================================================
  // Mematikan LED satu per satu dari kanan ke kiri
  // ===================================================
  // index dimulai dari 7 (LED terakhir)
  // index >= 0 berarti terus sampai LED pertama
  // --index berarti index berkurang 1 setiap putaran
  for (index = 7; index >= 0; --index)
  {
    // Mematikan LED sesuai nomor index
    digitalWrite(ledPins[index], LOW);

    // Tunggu 100 ms sebelum lanjut
    delay(delayTime);
  }
}