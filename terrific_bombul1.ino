// Array pin: [Merah, Kuning, Hijau]
int utara[]   = {2, 3, 4};
int timur[]   = {5, 6, 7};
int selatan[] = {8, 9, 10};
int barat[]   = {11, 12, 13};

void setup() {
  // Set semua pin sebagai OUTPUT
  for (int i = 2; i <= 13; i++) {
    pinMode(i, OUTPUT);
  }

  // Default: semua MERAH
  semuaMerah();
}

void loop() {
  aktifkanSimpang(utara);
  aktifkanSimpang(timur);
  aktifkanSimpang(selatan);
  aktifkanSimpang(barat);
}

// Fungsi: semua lampu merah
void semuaMerah() {
  for (int i = 2; i <= 13; i++) {
    digitalWrite(i, LOW);
  }

  digitalWrite(2, HIGH);
  digitalWrite(5, HIGH);
  digitalWrite(8, HIGH);
  digitalWrite(11, HIGH);
}

// Fungsi utama tiap simpang
void aktifkanSimpang(int simpang[]) {
  semuaMerah();

  // Matikan merah simpang ini
  digitalWrite(simpang[0], LOW);

  // Nyalakan hijau
  digitalWrite(simpang[2], HIGH);
  delay(5000);

  // Matikan hijau
  digitalWrite(simpang[2], LOW);

  // Kuning kedip 3x (total ~2 detik)
  for (int i = 0; i < 3; i++) {
    digitalWrite(simpang[1], HIGH);
    delay(333);
    digitalWrite(simpang[1], LOW);
    delay(333);
  }

  // Kembali merah
  digitalWrite(simpang[0], HIGH);
}