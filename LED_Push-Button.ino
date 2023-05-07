int ledpin=13; // definition digital interface 
int inpin=5; //Define the number 5 Interface 
int val; //Define the variable val 
void setup() {
  pinMode(ledpin,OUTPUT); //Define led as Output 
  pinMode(inpin,INPUT); //Button interface is defined as input 
  }
  void loop() { 
    val=digitalRead(inpin);  
    if(val==LOW) //Test button is pressed 
    { 
      digitalWrite(ledpin,LOW); 
      } 
    else { digitalWrite(ledpin,HIGH); }
    }
