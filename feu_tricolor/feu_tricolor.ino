int R1 = 2;
int O1 = 3;
int V1 = 4;

int R2 = 5;
int O2 = 6;
int V2 = 7;

int R3 = 8;
int V3 = 9;

int R4 = 10;
int V4 = 11;

int FG1 = A0;
int FD1 = A1;
int FG2 = A2;
int FD2 = A3;

void setup() {
  pinMode(R1, OUTPUT);
  pinMode(O1, OUTPUT);
  pinMode(V1, OUTPUT);

  pinMode(R2, OUTPUT);
  pinMode(O2, OUTPUT);
  pinMode(V2, OUTPUT);

  pinMode(R3, OUTPUT);
  pinMode(V3, OUTPUT);

  pinMode(R4, OUTPUT);
  pinMode(V4, OUTPUT);

  pinMode(FG1, OUTPUT);
  pinMode(FD1, OUTPUT);
  pinMode(FG2, OUTPUT);
  pinMode(FD2, OUTPUT);
  digitalWrite(FG1, LOW);
  digitalWrite(FD1, LOW);
  digitalWrite(FG2, LOW);
  digitalWrite(FD2, LOW);
}

void loop() {
  digitalWrite(R1, HIGH);
  digitalWrite(O1, LOW);
  digitalWrite(V1, LOW);

  digitalWrite(R2, LOW);
  digitalWrite(O2, LOW);
  digitalWrite(V2, HIGH);
  digitalWrite(FG2, HIGH);
  digitalWrite(FD2, HIGH);

  digitalWrite(V3, HIGH);
  digitalWrite(R3, LOW);

  digitalWrite(V4, HIGH);
  digitalWrite(R4, LOW);

  delay(5000);

  digitalWrite(FG2, LOW);
  digitalWrite(FD2, LOW);
  digitalWrite(R1, HIGH);
  digitalWrite(O1, LOW);
  digitalWrite(V1, LOW);

  digitalWrite(R2, LOW);
  digitalWrite(V2, LOW);

  digitalWrite(V3, HIGH);
  digitalWrite(R3, LOW);

  digitalWrite(V4, LOW);
  digitalWrite(R4, HIGH);

  digitalWrite(O2, HIGH);
  delay(500);
  digitalWrite(O2, LOW);
  delay(500);
  digitalWrite(O2, HIGH);
  delay(500);
  digitalWrite(O2, LOW);
  delay(500);

  digitalWrite(R1, LOW);
  digitalWrite(O1, LOW);
  digitalWrite(V1, HIGH);
  digitalWrite(FG1, HIGH);
  digitalWrite(FD1, HIGH);

  digitalWrite(R2, HIGH);
  digitalWrite(O2, LOW);
  digitalWrite(V2, LOW);

  digitalWrite(V3, LOW);
  digitalWrite(R3, HIGH);

  digitalWrite(V4, HIGH);
  digitalWrite(R4, LOW);

  delay(5000);

  digitalWrite(FG1, LOW);
  digitalWrite(FD1, LOW);
  digitalWrite(R1, LOW);
  digitalWrite(V1, LOW);

  digitalWrite(R2, HIGH);
  digitalWrite(O2, LOW);
  digitalWrite(V2, LOW);

  digitalWrite(V3, LOW);
  digitalWrite(R3, HIGH);

  digitalWrite(V4, HIGH);
  digitalWrite(R4, LOW);

  digitalWrite(O1, HIGH);
  delay(500);
  digitalWrite(O1, LOW);
  delay(500);
  digitalWrite(O1, HIGH);
  delay(500);
  digitalWrite(O1, LOW);
  delay(500);
}
