int red = 9;
int green = 10;
int blue = 11;
int button = 12;
int count = 0;
boolean last = false;


void setup() {
  pinMode(red, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(button, INPUT);
}

void loop() {
  int mode = count % 4;

  if (digitalRead(button) == HIGH) {
    if (last == false){
      count++;
    }
    last = true;
  } else {
    last = false;
  }

  if (mode == 0){
    setColor(255, 0, 0);
  } else if (mode == 1){
    setColor(255, 255, 0);
  } else if (mode == 2){
    setColor(0, 255, 0);
  } else if (mode == 3){
    setColor(0, 0, 255);
  }

}

void setColor (int redi, int greeni, int bluei){
  analogWrite(red, redi);
  analogWrite(green, greeni);
  analogWrite(blue, bluei);
}
