int red = 9;
int green = 10;
int blue = 11;
int delaySpeed = 15;

void setup() {

  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);

}


void loop() {
  for (int i = 0; i <= 255; i++){
    setColor(255-i, i, 0);
    delay(delaySpeed);
  }
  for (int i = 0; i <= 255; i++){
    setColor(0, 255 - i, i);
    delay(delaySpeed);
  }
  for (int i = 0; i <= 255; i++){
    setColor(i, 0, 255-i);
    delay(delaySpeed);
  }
}

void setColor (int redi, int greeni, int bluei){
  analogWrite(red, redi);
  analogWrite(green, greeni);
  analogWrite(blue, bluei);
}
