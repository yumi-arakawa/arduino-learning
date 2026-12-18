int buzzer = 9;
int led = 13;
char notes[] = "cecegec aaged ececfgec aaged";

int beats[] = {3, 1, 3, 1, 1, 1, 4, 1, 2, 2, 1, 2, 1, 7, 1, 3, 1, 3, 1, 1, 1, 4, 1, 2, 2, 1, 2, 1};

int length = sizeof(notes)/sizeof(notes[0]);

int tempo = 252;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);

}

void loop() {
  digitalWrite(led, HIGH);

  int duration;

  for (int i = 0; i < length; i++){
    duration = beats[i] * tempo;

    if (notes[i] == ' '){
      delay(duration);
    } else {
      tone(buzzer, frequency(notes[i]), duration);
      delay(duration);
    }

    delay(tempo/10);
  }

  while(true){}

}

int frequency(char note){
  int numNotes = 6;
  char names[] = {'c', 'd', 'e', 'f', 'g', 'a'};
  int frequencies[] = {262, 294, 311, 349, 392, 415};

  for (int i = 0; i < numNotes; i++){
    if (names[i] == note){
      return frequencies[i];
    }
  }

  return 0;
}
