int light = 0;
int meter = 1;
int buzz = 9;

int level;
int high = 0;
int low = 1023;

int freq;
int freqSet;
int oct;

int semitones[] = {0, 2, 4, 5, 7, 9, 11, 12};
void setup() {
  pinMode(buzz, OUTPUT);
  Serial.begin(9600);
  Serial.println("start");
}

void loop() {
  level = analogRead(light);
  autoTune();
  octave();
  setFreq();
  tone(buzz, freqSet);
  Serial.println(String(level) + " " + oct + " " + freqSet);
}

void octave(){
  oct = analogRead(meter);
  oct = map(oct, 0, 1023, 0, 4);
  oct = constrain(oct, 0, 3);
}

void autoTune(){
  if (level < low){
    low = level;
  }

  if (level > high){
    high = level;
  }

  level = map(level, low+30, high-30, 0, 7);
  level = constrain(level, 0, 7);
}

void setFreq(){
  freqSet = 131 * pow(2, (semitones[level]/12.0)) * pow(2, oct);
}
