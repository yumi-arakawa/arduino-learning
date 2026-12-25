#define sensorPower 7
#define sensorPin A0
#define buzzer 12

int val = 0;

void setup() {
  pinMode(sensorPower, OUTPUT);
  digitalWrite(sensorPower, LOW);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int level = readSensor();
  Serial.println(level);

  if (level > 550){
    digitalWrite(buzzer, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
  }
}

int readSensor() {
  digitalWrite(sensorPower, HIGH);
  delay(10);
  val = analogRead(sensorPin);
  digitalWrite(sensorPower, LOW);
  return val;
}
