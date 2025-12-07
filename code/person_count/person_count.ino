const int IR1=18;
const int IR2=19;
int count1=0;
int count2=0;
int sense=0;
int detect=0;
void setup() {
  pinMode(IR1,INPUT);
  pinMode(IR2,INPUT);
  Serial.begin(9600);
}

void loop() {
  int firstir=digitalRead(IR1);
  int secondir=digitalRead(IR2);
  if((firstir==0)&&(sense==0)){
   
    sense=1;
  }
  if((secondir==0)&&(sense==1)){
      Serial.println("Entered");
      count1++;
      delay(500);
      Serial.println(count1);
      sense=0;
    }
    if((secondir==0)&&(detect==0)){
      detect=1;
      
    }
    if ((firstir==0)&&(detect==1)) {
    Serial.println("Exited");
      count2++;
      delay(500);
      Serial.println(count2);
      detect=0;
    }
  }


