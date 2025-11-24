int sensor=A0;
int motor=7;
int veri;


void setup() {
  pinMode(sensor,INPUT);
  pinMode(motor,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  veri=analogRead(sensor);
  serial.println(veri);
  if(veri<=500)
  {
    digitalWrite(motor,1);
    delay(1000);
    digitalWrite(motor,0);
    delay(1000);
    veri=analogRead(sensor);

  }
    if(veri>500)
  {
    digitalWrite(motor,0);
    delay(1000);
    veri=analogRead(sensor);

  }
  else{
    digitalWrite(motor,0);
    veri=analogRead(sensor);
  }

}
