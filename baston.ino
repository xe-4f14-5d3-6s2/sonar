//#include <SoftwareSerial.h>

//SoftwareSerial miBT(11, 12);

const int trigPin = 9;
const int echoPin = 8;
const int buzzPin = 10;

long duracion;
int distancia;


void setup() {
//  Serial.begin(9600);
//  miBT.begin(9600);

//  Serial.println("Comunicación serial iniciada.");
  pinMode(trigPin, OUTPUT);
  pinMode(buzzPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  
  duracion = pulseIn(echoPin, HIGH);

  distancia = duracion * 0.034 / 2;

  if (distancia <= 100 && distancia > 0){
//    miBT.print("Objeto detectado a ");
//    miBT.print(distancia);
//    miBT.println("cm");

    digitalWrite(buzzPin, HIGH);
    delay(distancia * 5);
    digitalWrite(buzzPin, LOW);
    delay(distancia * 5);
  } else {
    digitalWrite(buzzPin, LOW);
  }
}
