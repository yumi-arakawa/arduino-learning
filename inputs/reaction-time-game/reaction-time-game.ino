int led = 12;
int buttonA = 8;
int buttonB = 9;
int lastA = LOW;
int lastB = LOW;
int lightA = 10;
int lightB = 11;
char winner;
long randomDelay;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(buttonA, INPUT);
  pinMode(buttonB, INPUT);
  pinMode(lightA, OUTPUT);
  pinMode(lightB, OUTPUT);
  Serial.begin(9600);
  randomSeed(analogRead(A5));

}

void loop() {
  digitalWrite(led, LOW);
  lastA = digitalRead(buttonA);
  lastB = digitalRead(buttonB);
  digitalWrite(lightA, LOW);
  digitalWrite(lightB, LOW);
  delay(1000);


  randomDelay = random(500,5000);
  randomDelay = map(randomDelay, 500, 5000, 1, 6);
  delay(randomDelay*1500);

  digitalWrite(led, HIGH);

  while (lastA == LOW && lastB == LOW){

    if (digitalRead(buttonA) == HIGH && lastA == false){
      winner = 'A';
      digitalWrite(lightA, HIGH);
      break;
    }

    if (digitalRead(buttonB) == HIGH && lastB == false){
      winner = 'B';
      digitalWrite(lightB, HIGH);
      break;
    }

  }

  Serial.println(winner);

  delay(5000);
}
