#define PIR 2   
#define TRIG 3   
#define ECHO 4   
#define VIB 5   
#define BUZZ 6   
long duration;   
int distance;   
int prevDistance = 0;   
// Time tracking   
unsigned long pirTime = 0;   
unsigned long vibTime = 0;   
unsigned long distTime = 0;   
const int TIME_WINDOW = 2000;   
//  Human hold   
unsigned long lastHumanTime = 0;   
const int HUMAN_HOLD = 5000;   
//  Thresholds   
const int HUMAN_DIST_CHANGE = 15;   
const int SMALL_MOVEMENT = 5;   // NEW → for stationary detection   
void setup() {   
pinMode(PIR, INPUT);   
pinMode(TRIG, OUTPUT);   
pinMode(ECHO, INPUT);   
pinMode(VIB, INPUT);   
pinMode(BUZZ, OUTPUT);   
Serial.begin(9600);   
}   
int getDistance() {   
digitalWrite(TRIG, LOW);   
delayMicroseconds(2);   
digitalWrite(TRIG, HIGH);   
delayMicroseconds(10);   
digitalWrite(TRIG, LOW);   
duration = pulseIn(ECHO, HIGH);   
return duration * 0.034 / 2;   
}   
void loop() {   
unsigned long currentTime = millis();   
int pirState = digitalRead(PIR);   
int vibState = digitalRead(VIB);   
 Smooth distance   
int d1 = getDistance();   
int d2 = getDistance();   
int d3 = getDistance();   
  distance = (d1 + d2 + d3) / 3;   
 
  int distanceChange = abs(distance - prevDistance);   
  bool validDistance = (distance > 2 && distance < 400);   
 
  //  Store event times   
  if (pirState == HIGH) pirTime = currentTime;   
  if (vibState == HIGH) vibTime = currentTime;   
  if (distanceChange > SMALL_MOVEMENT && validDistance)   
    distTime = currentTime;   
 
  //  Active states   
  bool pirActive  = (currentTime - pirTime  < TIME_WINDOW);   
  bool vibActive  = (currentTime - vibTime  < TIME_WINDOW);   
  bool distActive = (currentTime - distTime < TIME_WINDOW);   
 
  bool humanDetected = false;    
  bool objectDetected = false;   
 
  // CLASSIFICATION   
  if (pirActive && (distActive || vibActive)) {   
    humanDetected = true;   
  }   
  else if (!pirActive && distActive) {   
    objectDetected = true;   
  }   
 
  //  Human hold   
  if (humanDetected) {   
    lastHumanTime = currentTime;   
  }   
 
  //  Sensor info   
  String sensors = "Sensors: ";   
  if (pirActive) sensors += "PIR ";   
  if (distActive) sensors += "ULTRASONIC ";   
  if (vibActive) sensors += "VIBRATION ";   
 
  //  OUTPUT   
 
  // HUMAN   
  if (currentTime - lastHumanTime < HUMAN_HOLD) {   
 
    if (distanceChange > HUMAN_DIST_CHANGE) {   
      Serial.println("
👤
 MOVING HUMAN DETECTED");   
    } else {   
      Serial.println("
🧍
 STATIONARY HUMAN DETECTED");   
    }   
 
    Serial.println(sensors);   
    digitalWrite(BUZZ, HIGH);    
  }     
//  OBJECT   
else if (objectDetected) {   
if (distanceChange > SMALL_MOVEMENT) {   
Serial.println(" MOVING OBJECT DETECTED");   
} else {   
Serial.println("
📦
 STATIONARY OBJECT DETECTED");   
}   
Serial.println(sensors);   
digitalWrite(BUZZ, LOW);    
}   
//  NO ACTIVITY   
else {   
Serial.println("NO ACTIVITY");   
digitalWrite(BUZZ, LOW);   
}   
//  Debug   
Serial.print("PIR:");   
Serial.print(pirState);   
Serial.print(" DIST:");   
Serial.print(distance);   
Serial.print(" CHANGE:");   
Serial.print(distanceChange);   
Serial.print(" VIB:");   
Serial.println(vibState);   
prevDistance = distance;   
delay(300);  } 