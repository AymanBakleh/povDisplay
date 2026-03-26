int InterruptPin=11;                   // Our interrupt sensor i.e. Photodiode/IR  is connected to Pin A0
int LED1 =3;                           // Initialising pins for LEDs
int LED2 =4;                           
int LED3 =5;                           
int LED4 =6;                           
int LED5 =7;                           
int LED6 =12;                            
int LED7 =9;                          
int LED8 =2;
int a1=0;
int a2=0;
int a3=0;
int a4=0;
int a5=0;
int a6=0;
void setup(){
  pinMode(LED1,OUTPUT);               // Setting all the LEDs pins as OUTPUT
  pinMode(LED2,OUTPUT);
  pinMode(10,OUTPUT);
  pinMode(LED3,OUTPUT);
  pinMode(LED4,OUTPUT);
  pinMode(LED5,OUTPUT);
  pinMode(LED6,OUTPUT);
  pinMode(LED7,OUTPUT);
  pinMode(LED8,OUTPUT);
  digitalWrite(LED8,HIGH);

  digitalWrite(10,HIGH);
  a1=1;a2=2;a3=3;a4=4;a5=5;a6=6;
}

void loop(){
   // int val=analogRead(InterruptPin);  // Reading the value from PhotoDiode / IR Sensor
    //  if(val > 250){                   // Displaying the Text ( as an Example I Love India )     

clo(a1); clo(a2); non(); clo(a3); clo(a4); non(); clo(a5); clo(a6);

if(a6==9){
  a5++;
  a6=0;}
if(a5==6){
  a4++;
  a5=0;}
  if(a4==9){
  a3++;
  a4=0;}
  if(a3==6){
  a2++;
  a3=0;}
  if(a2==9&&a1<2){
  a1++;
  a2=0;}
  if(a2==4&&a1==2){
  a2=0;
  a1=0;}
  
  delay(10);
  
  a6++;
    
            
            //A();Sp();
            //N();Sp();
            //K();Sp();
            //S();Sp();
            //Sp();
            //Ff();Sp();
            //O();Sp();
          //  R();Sp();
           
      
     }

void clo(int i){
if(i==0){
  
  ze();
  Sp(); }
if(i==1){
  
  on();
  Sp();}
if(i==2){
  
  two();
  Sp();}
if(i==3){
  
  th();
  Sp();}
if(i==4){
  
  fo();
  Sp();}
if(i==5){
  
  fi();
  Sp();}
if(i==6){
  
  si();
  Sp();}
if(i==7){
  
  sv();
  Sp();}
if(i==8){
  
  eh();
  Sp();}
if(i==9){
  
  ni();
  Sp();
  }
}

void non(){
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
  signal(0,0,1,0,1,0,0);
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
}


void A(){                                            //Alphabet A
  signal(0,1,1,1,1,1,1);                             // 1st Column
  signal(1,0,0,1,0,0,0);                             // 2nd Column   
  signal(1,0,0,1,0,0,0);                             // 3rd Column
  signal(1,0,0,1,0,0,0);                             // 4th Column
  signal(0,1,1,1,1,1,1);                             // 5th column
}

void B(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(0,1,1,1,1,1,0);  
}


void C(){
  signal(0,1,1,1,1,1,0);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(0,1,0,0,0,1,0);
}

void D(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(0,1,1,1,1,1,0);
}

void E(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,0,0,0,1);
}

void Ff(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,0);
  signal(1,0,0,1,0,0,0);
  signal(1,0,0,1,0,0,0);
  signal(1,0,0,0,0,0,0);
}

void G(){
  signal(0,1,1,1,1,1,0);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,1,0,1);
  signal(1,0,0,0,1,0,1);
  signal(0,1,0,0,1,1,1);
}

void H(){
  signal(1,1,1,1,1,1,1);
  signal(0,0,0,1,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(1,1,1,1,1,1,1);
}

void I(){
  signal(1,0,0,0,0,0,1);
  signal(1,1,1,1,1,1,1);  
  signal(1,0,0,0,0,0,1);
}

void J(){
  signal(0,0,0,0,0,1,0);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(1,1,1,1,1,1,0);    
}

void K(){
  signal(1,1,1,1,1,1,1);
  signal(0,0,0,1,0,0,0);
  signal(0,0,1,0,1,0,0);
  signal(0,1,0,0,0,1,0);
  signal(0,0,0,0,0,0,1);
}

void L(){
  signal(1,1,1,1,1,1,1);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
}

void M(){
  signal(1,1,1,1,1,1,1);
  signal(0,1,0,0,0,0,0);
  signal(0,0,1,0,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,1,0,0,0,0);
  signal(0,1,0,0,0,0,0);
  signal(1,1,1,1,1,1,1);
}

void N(){
  signal(1,1,1,1,1,1,1);
  signal(0,0,1,0,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,0,0,1,0,0);
  signal(1,1,1,1,1,1,1);
}

void O(){
  signal(0,1,1,1,1,1,0);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(0,1,1,1,1,1,0);
}

void P(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,0);
  signal(1,0,0,1,0,0,0);
  signal(0,1,1,0,0,0,0);
}

void Q(){
  signal(0,1,1,1,1,1,0);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,1,0,1);
  signal(1,0,0,0,0,1,0);
  signal(0,1,1,1,1,0,1);
}

void R(){
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,0);
  signal(1,0,0,1,1,0,0);
  signal(1,0,0,1,0,1,0);
  signal(0,1,1,0,0,0,1);
}

void S(){
  signal(0,1,1,0,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,0,1,1,0);
}

void T(){
  signal(1,0,0,0,0,0,0);
  signal(1,0,0,0,0,0,0);
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,0,0,0,0);
  signal(1,0,0,0,0,0,0);
}

void U(){
  signal(1,1,1,1,1,1,0);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(0,0,0,0,0,0,1);
  signal(1,1,1,1,1,1,0);
}

void V(){
  signal(1,1,1,0,0,0,0);
  signal(0,0,0,1,1,0,0);
  signal(0,0,0,0,0,1,1);
  signal(0,0,1,1,0,0,0);
  signal(1,1,1,0,0,0,0);
}  

void W(){
  signal(1,1,1,1,1,1,1);
  signal(0,0,0,0,0,1,0);
  signal(0,0,0,1,1,0,0);
  signal(0,0,0,0,0,1,0);
  signal(1,1,1,1,1,1,1);
}

void X(){
  signal(1,1,0,0,0,1,1);
  signal(0,0,1,0,1,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,1,0,1,0,0);
  signal(1,1,0,0,0,1,1);
}

void Y(){
  signal(1,1,0,0,0,0,0);
  signal(0,0,1,0,0,0,0);
  signal(0,0,0,1,1,1,1);
  signal(0,0,1,0,0,0,0);
  signal(1,1,0,0,0,0,0);
}

void Z(){
  signal(1,0,0,0,0,1,1);
  signal(1,0,0,0,1,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,1,0,0,0,1);
  signal(1,1,0,0,0,0,1);
}

void two() {
  signal(1,0,0,1,1,1,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,1,1,1,0,0,1);
  }
void ze() {
  signal(1,1,1,1,1,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,0,0,0,0,0,1);
  signal(1,1,1,1,1,1,1);
  }
  
  void on() {
  signal(0,0,1,0,0,0,0);
  signal(0,1,0,0,0,0,0);
  signal(1,1,1,1,1,1,1);
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
  }
  void th() {
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,1,1,1,1,1,1);
  }
  void fo() {
  signal(1,1,1,1,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(0,0,0,1,0,0,0);
  signal(1,1,1,1,1,1,1);
  }
  void fi() {
  signal(1,1,1,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,1,1,1);
  }
  void si() {
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,1,1,1,1,1);
  }
  void sv() {
  signal(1,0,0,0,0,0,0);
  signal(1,0,0,0,0,0,0);
  signal(1,0,0,0,0,0,0);
  signal(1,0,0,0,0,0,0);
  signal(1,1,1,1,1,1,1);
  }
  void eh() {
  signal(1,1,1,1,1,1,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,0,0,1,0,0,1);
  signal(1,1,1,1,1,1,1);
  }
  void ni() {
  signal(1,1,1,1,1,0,0);
  signal(1,0,1,0,0,0,0);
  signal(1,0,1,0,0,0,0);
  signal(1,0,1,0,0,0,0);
  signal(1,1,1,0,0,0,0);
  }

void Sp(){
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
  signal(0,0,0,0,0,0,0);
}

void signal(int D1,int D2,int D3,int D4,int D5,int D6,int D7){
  
  if (D1==1) {digitalWrite(LED1,HIGH);}   else {digitalWrite(LED1,LOW);}
  if (D2==1) {digitalWrite(LED2,HIGH);}   else {digitalWrite(LED2,LOW);}
  if (D3==1) {digitalWrite(LED3,HIGH);}   else {digitalWrite(LED3,LOW);}
  if (D4==1) {digitalWrite(LED4,HIGH);}   else {digitalWrite(LED4,LOW);}
  if (D5==1) {digitalWrite(LED5,HIGH);}   else {digitalWrite(LED5,LOW);}
  if (D6==1) {digitalWrite(LED6,HIGH);}   else {digitalWrite(LED6,LOW);}
  if (D7==1) {digitalWrite(LED7,HIGH);}   else {digitalWrite(LED7,LOW);}
  
  delayMicroseconds(850)     ;                      // You need to change this according to Motor's Speed.
  
}
