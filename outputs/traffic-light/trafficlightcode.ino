int buzzer = 12;
int red = 11;
int yellow = 10;
int green = 9;

int redSound = 262;
int yellowSound = 392;
int greenSound = 523;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);

}

void loop() {
  digitalWrite(green, LOW);
  digitalWrite(red, HIGH);
  tone(buzzer, redSound, 500);
  delay(3000);

  digitalWrite(red, LOW);
  digitalWrite(yellow, HIGH);
  tone(buzzer, yellowSound, 500);
  delay(2000);

  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);
  tone(buzzer, greenSound, 500);
  delay(3000);
}
