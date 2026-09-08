#include <Arduino.h>
#include <DHT.h>
#include <ESP32Servo.h>
#define SERVO_PIN 13
#define DHTPIN 5
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);
Servo myServo;

void setup()
{
    Serial.begin(115200);
    dht.begin();
    delay(2000);
    myServo.attach(SERVO_PIN, 500, 2400);
    myServo.write(90);
    delay(1000);
}

void loop()
{
    delay(2000);
  float temperature = dht.readTemperature();
    if (isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
        return;
    }
    Serial.print("Temperature: "); Serial.print(temperature); Serial.println(" °C");
    if (temperature < 18){
  	    myServo.write(0);
        delay(1000);
    }
    else if (temperature < 25){
  	    myServo.write(90);
        delay(1000);
     }
    else {
  	    myServo.write(180);
        delay(1000);
  }
}
