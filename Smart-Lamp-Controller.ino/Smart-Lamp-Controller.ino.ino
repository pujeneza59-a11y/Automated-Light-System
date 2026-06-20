#include <Wire.h>

const int ldrPin = A0;   
const int relayPin = 8;  
const int darkThreshold = 200; 

void setup() {
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);
}

void loop() {
  int ldrValue = analogRead(ldrPin);

  Serial.print("Ldr status:");
  Serial.println(ldrValue);

  if (ldrValue < darkThreshold) {
    digitalWrite(relayPin, HIGH);
    Serial.println("LAMP_STATE:ON");
  } else {
    digitalWrite(relayPin, LOW);
    Serial.println("LAMP_STATE:OFF");
  }
  
  delay(500); 
}
