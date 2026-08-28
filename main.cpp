#include <Arduino.h>
#include <DHT.h>
#define LED_COLD 5
#define LED_WARM 13
#define LED_HOT 21
#define DHTPIN 4
#define DHTTYPE DHT22
DHT dht(DHTPIN, DHTTYPE);


void setup()
{
    Serial.begin(115200);
    dht.begin();
    pinMode(LED_COLD, OUTPUT);
    pinMode(LED_WARM, OUTPUT);
    pinMode(LED_HOT, OUTPUT);
}

void loop()
{
    float temperature = dht.readTemperature();
    if (isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
        return;
    }
    Serial.print("Temperature: "); Serial.print(temperature);
    if (temperature < 50){
  	    digitalWrite(LED_COLD, HIGH);
  	    delay(1000); 
  	    digitalWrite(LED_COLD, LOW);
  	    delay(1000); 
    }
    else if (temperature >= 50 && temperature < 70){
  	    digitalWrite(LED_WARM, HIGH);
  	    delay(1000); 
  	    digitalWrite(LED_WARM, LOW);
  	    delay(1000); 
     }
    else {
  	    digitalWrite(LED_HOT, HIGH);
    	delay(1000); 
  	    digitalWrite(LED_HOT, LOW);
  	    delay(1000); 
  }
}