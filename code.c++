int botao = 7;
int led1 = 10;
int led2 = 3;

void setup()
{
  pinMode(botao, INPUT);
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
}

void loop()
{    
  if (digitalRead(botao)==HIGH){
    
    if(digitalRead(led1)==LOW && digitalRead(led2)==HIGH){
      digitalWrite(led2,LOW);
      delay(100);
    }
    else if(digitalRead(led1)==LOW){
      digitalWrite(led1,HIGH);
      delay(100);
    }
    else{
      digitalWrite(led1,LOW);
      delay(100);
      digitalWrite(led2,HIGH);
    }
  }
}