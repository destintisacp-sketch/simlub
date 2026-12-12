#include <DHT.h>

// ESP32 + DHT22: gunakan GPIO 4, 3.3 V, dan GND.
// Kirim satu objek JSON per baris untuk dibaca SIMLAB melalui USB Serial.
#define DHT_PIN 4
#define DHT_TYPE DHT22

DHT dht(DHT_PIN, DHT_TYPE);
const unsigned long SAMPLE_INTERVAL_MS = 2000;
unsigned long lastSampleMs = 0;

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  const unsigned long now = millis();
  if (now - lastSampleMs < SAMPLE_INTERVAL_MS) return;
  lastSampleMs = now;

  const float temperatureC = dht.readTemperature();
  const float humidityPct = dht.readHumidity();
  if (isnan(temperatureC) || isnan(humidityPct)) {
    Serial.println("{\"error\":\"sensor_read_failed\"}");
    return;
  }

  Serial.printf(
    "{\"temperature_c\":%.2f,\"humidity_pct\":%.2f}\n",
    temperatureC,
    humidityPct
  );
}
