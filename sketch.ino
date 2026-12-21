
#include "DHT.h"

// DHT22 sensor configuration
#define DHTPIN 16
#define DHTTYPE DHT22

// Initialize DHT22 sensor
DHT dht(DHTPIN, DHTTYPE);

void setup() {

  // Initialize Serial Monitor
  Serial.begin(115200);

  // Initialize temperature and humidity sensor
  dht.begin();

  Serial.println("ESP32 Temperature Logger");
  Serial.println("-------------------------");
  Serial.println("Sensor initialized...");
  Serial.println("Waiting for readings...");
  Serial.println();
}

void loop() {

  // Read temperature in Celsius
  float temperature = dht.readTemperature();

  // Read relative humidity
  float humidity = dht.readHumidity();

  // Check for invalid sensor readings
  if (isnan(temperature) || isnan(humidity)) {

    Serial.println("ERROR: Failed to read from DHT22 sensor!");
    Serial.println("Please check sensor connections.");

  }
  else {

    // Display valid sensor readings
    Serial.println("Temperature Logger Readings");

    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" °C");

    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    Serial.println("-------------------------");
  }

  // Wait 2 seconds before the next reading
  delay(2000);
}
