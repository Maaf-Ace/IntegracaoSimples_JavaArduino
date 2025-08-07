int led1 = 2;
int led2 = 3;
int led3 = 4;
int led4 = 5;
int led5 = 6;
char ler = '0';

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
  pinMode(led5, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available() > 0) {
    ler = Serial.read();
  }

  switch (ler) {
    case '1':
      digitalWrite(led1, HIGH);
      digitalWrite(led2, HIGH);
      digitalWrite(led3, HIGH);
      digitalWrite(led4, HIGH);
      digitalWrite(led5, HIGH);
    break;

    case '2': 
      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
      digitalWrite(led3, LOW);
      digitalWrite(led4, LOW);
      digitalWrite(led5, LOW);
    break;

    case '3':
      while (ler == '3') {
        if (Serial.available() > 0) {
          ler = Serial.read();
          if (ler != '3') break;
        }
        digitalWrite(led1, HIGH);
        delay(500);
        digitalWrite(led1, LOW);
        digitalWrite(led2, HIGH);
        delay(500);
        digitalWrite(led2, LOW);
        digitalWrite(led3, HIGH);
        delay(500);
        digitalWrite(led3, LOW);
        digitalWrite(led4, HIGH);
        delay(500);
        digitalWrite(led4, LOW);
        digitalWrite(led5, HIGH);
        delay(500);
        digitalWrite(led5, LOW);
      }
    break;

    case '4':
      while (ler == '4') {
        if (Serial.available() > 0) {
          ler = Serial.read();
          if (ler != '4') break;
        }
        digitalWrite(led1, HIGH);
        digitalWrite(led3, HIGH);
        digitalWrite(led5, HIGH);
        delay(500);
        digitalWrite(led1, LOW);
        digitalWrite(led3, LOW);
        digitalWrite(led5, LOW);
        digitalWrite(led2, HIGH);
        digitalWrite(led4, HIGH);
        delay(500);
        digitalWrite(led2, LOW);
        digitalWrite(led4, LOW);
      }
      break;

    case '5': 
      while (ler == '5') {
        if (Serial.available() > 0) {
          ler = Serial.read();
          if (ler != '5') break;
        }
        digitalWrite(led1, HIGH);
        delay(800);
        digitalWrite(led2, HIGH);
        delay(800);
        digitalWrite(led3, HIGH);
        delay(800);
        digitalWrite(led4, HIGH);
        delay(800);
        digitalWrite(led5, HIGH);
        delay(800);

        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        digitalWrite(led4, LOW);
        digitalWrite(led5, LOW);

        delay(1000); 
      }
    break;

    case '6':
      while (ler == '6') {
        if (Serial.available() > 0) {
          ler = Serial.read();
          if (ler != '6') break;
        }
        digitalWrite(led1, HIGH);
        digitalWrite(led2, HIGH);
        digitalWrite(led3, HIGH);
        digitalWrite(led4, HIGH);
        digitalWrite(led5, HIGH);
        delay(500);
        digitalWrite(led1, LOW);
        digitalWrite(led2, LOW);
        digitalWrite(led3, LOW);
        digitalWrite(led4, LOW);
        digitalWrite(led5, LOW);
        delay(500);
      }
    break;
  }
}
