int InterruptPin=11;                   // Our interrupt sensor i.e. Photodiode/IR  is connected to Pin A0
int LED1 =3;                           // Initialising pins for LEDs
int LED2 =4;                           
int LED3 =5;                           
int LED4 =6;                           
int LED5 =7;                           
int LED6 =12;                            
int LED7 =9;                          
int LED8 =2;
void setup(){
  Serial.begin(9600);
  pinMode(LED1,OUTPUT);               // Setting all the LEDs pins as OUTPUT
  pinMode(LED2,OUTPUT);
  pinMode(LED3,OUTPUT);
  pinMode(LED4,OUTPUT);
  pinMode(LED5,OUTPUT);
  pinMode(LED6,OUTPUT);
  pinMode(LED7,OUTPUT);
  pinMode(LED8,OUTPUT);
  digitalWrite(LED8,HIGH);
}

void loop(){
   // int val=analogRead(InterruptPin);  // Reading the value from PhotoDiode / IR Sensor
    //  if(val > 250){                   // Displaying the Text ( as an Example I Love India )         

            Sp();
            A();Sp();
            R();Sp();
            D();Sp();
            U();Sp();
 I();Sp();
           N();Sp();
           
            O();Sp();
            Sp();
            
            //A();Sp();
            //N();Sp();
            //K();Sp();
            //S();Sp();
            //Sp();
            //Ff();Sp();
            //O();Sp();
          //  R();Sp();
           
      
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
  signal(1,1,1,0,1,0,0);
  signal(1,0,1,0,1,0,0);
  signal(1,0,1,0,1,0,0);
  signal(1,0,1,0,1,0,0);
  signal(1,0,1,1,1,0,0);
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
  
  delayMicroseconds(800)      ;                      // You need to change this according to Motor's Speed.
  
}
