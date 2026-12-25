#include <dht.h>
#define outPin 7
#define blue 12
#define green 11
#define red 10

dht DHT;

void setup() {
  Serial.begin(9600);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
}

void loop() {
  int readData = DHT.read11(outPin);

  float t = DHT.temperature;
  float h = DHT.humidity;
  Serial.print(t);
  Serial.print(" ");
  Serial.println(h);

  if (h <= 60){
    digitalWrite(blue, HIGH);
    digitalWrite(green, LOW);
    digitalWrite(red, LOW);
  } else if (h > 60 && h <= 70){
    digitalWrite(blue, LOW);
    digitalWrite(green, HIGH);
    digitalWrite(red, LOW);
  } else {
    digitalWrite(blue, LOW);
    digitalWrite(green, LOW);
    digitalWrite(red, HIGH);
  }

}
