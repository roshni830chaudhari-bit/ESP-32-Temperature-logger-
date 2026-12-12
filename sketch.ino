#include "DHT.h"

#define DHTPIN 15     // Pin connected to DHT22 data line
#define DHTTYPE DHT22   // Defining sensor type as DHT22

DHT dht(DHTPIN, DHTTYPE);

void setup() {
Serial.begin(115200);
dht.begin();
}

void loop() {
delay(2000); // TODO: Remember why we need at least a 2-second delay here!

float h = dht.readHumidity();
float t = dht.readTemperature();

// Check if readings failed and exit early
if (isnan(h) || isnan(t)) {
Serial.println("Failed to read from DHT sensor!");
return;
}

Serial.print("Humidity: ");
Serial.print(h);
Serial.print("%  ");
Serial.print("Temperature: ");
Serial.print(t);
Serial.println("°C");
}
