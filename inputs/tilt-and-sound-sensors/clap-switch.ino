int digitalPin = 7;
int analogPin = A0;
int ledPin = 12;
int digitalVal;
int analogVal;
int ledState = HIGH;
int lastState = LOW;
int count = 0;
int mode;

void setup()
{
  pinMode(digitalPin, INPUT);
  pinMode(analogPin, INPUT);
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  mode = count % 2;

  if (digitalRead(digitalPin) == HIGH){
    if (lastState == LOW){
      count++;
      delay(250);
      Serial.println(count);
    }
    lastState = HIGH;
  } else {
    lastState = LOW;
  }

  if (mode == 0){
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(ledPin, LOW);
  }

}
