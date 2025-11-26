// ===================================================
// PROJEK IOT: SENSOR HUJAN + SENSOR CAHAYA (LDR)
// Board  : Wemos D1 Mini (ESP8266)
// Sensor : RainDrop (DO) dan LDR Module (DO)
// Baud   : 115200
// ===================================================

// KONFIGURASI WIFI
const char* ssid = "Gedung B- WPA";
const char* password = "123123123";

// Pin Sensor
#define RAIN_DIGITAL D5    // DO sensor hujan
#define LDR_DIGITAL  D6    // DO sensor cahaya

void setup() {
  Serial.begin(115200);
  pinMode(RAIN_DIGITAL, INPUT);
  pinMode(LDR_DIGITAL, INPUT);

  Serial.println("=== Sistem Sensor Hujan + Sensor Cahaya Aktif ===");
}

void loop() {
  // ------------------------------
  // Baca Sensor Hujan
  // ------------------------------
  int rainValue = digitalRead(RAIN_DIGITAL);
  String kondisiHujan = (rainValue == LOW) ? "HUJAN" : "TIDAK HUJAN";

  // ------------------------------
  // Baca Sensor Cahaya (LDR)
  // ------------------------------
  int ldrValue = digitalRead(LDR_DIGITAL);
  String kondisiCahaya = (ldrValue == LOW) ? "CAHAYA KUAT / TERANG" : "GELAP / REDUP";

  // ------------------------------
  // Tampilkan Output
  // ------------------------------
  Serial.print("Kondisi Hujan : ");
  Serial.print(kondisiHujan);

  Serial.print(" | Kondisi Cahaya : ");
  Serial.println(kondisiCahaya);

  delay(1000);
}
