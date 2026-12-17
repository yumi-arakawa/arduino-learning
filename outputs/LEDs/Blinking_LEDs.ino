void setup() {

  pinMode(13, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(11, OUTPUT);

}


void loop() {

  int yellow = 13;
  int red = 12;
  int green = 11;

  digitalWrite(yellow, HIGH);
  delay(1000);
  digitalWrite(red, HIGH);
  delay(1000);
  digitalWrite(green, HIGH);
  delay(1000);
  digitalWrite(green, LOW);
  delay(1000);
  digitalWrite(red, LOW);
  delay(1000);
  digitalWrite(yellow, LOW);
  delay(1000);
}
