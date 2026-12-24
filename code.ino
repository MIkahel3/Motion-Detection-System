```cpp
unsigned long prevmillisl=0;
const unsigned long timel=400;
unsigned long prevmillisb=0;
const unsigned long timebh=200;
const unsigned long timebl=600;
bool lstate=false;
bool bzstate=false;
int prevmotion=LOW;
void setup()
{
  pinMode(9, OUTPUT);
  pinMode(2, INPUT);
  Serial.begin(9600);
  digitalWrite(9, lstate);
}

void loop()
{
  int motion=digitalRead(2);
  if(motion==HIGH){
    if(motion!=prevmotion){
    tone(8, 1000);
    bzstate=true;
    Serial.println("MOTION DETECTED");
    }
    if(millis()-prevmillisl>=timel){
    lstate=!lstate;
    prevmillisl=millis();
    }
    if(bzstate==true){
    if(millis()-prevmillisb>=timebh){
    noTone(8);
    prevmillisb=millis();
    bzstate=!bzstate;
    }
    }
    else{
    if(millis()-prevmillisb>=timebl){
    tone(8, 1000);
    prevmillisb=millis();
      bzstate=!bzstate;
    }
    }
    prevmotion=motion;
  }
  else{
  noTone(8);
  lstate=false;
  prevmillisl=0;
  prevmillisb=0;
    if(motion!=prevmotion){
    Serial.println("NO MOTION");
    prevmotion=motion;
    }
  }
  digitalWrite(9, lstate);
}
```
