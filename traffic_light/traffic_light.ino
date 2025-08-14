int a=12;
int b=11;
int c=10;
int d=9;
int e=8;
int f=7;
int g=6;
int en1=5;
int en2=4;
int lr=3;
int ly=2;
int lg=0;

int seg[7]={a,b,c,d,e,f,g};

byte digit[10][7] = {
  {1, 1, 1, 1, 1, 1, 0},
  {0, 1, 1, 0, 0, 0, 0},
  {1, 1, 0, 1, 1, 0, 1},
  {1, 1, 1, 1, 0, 0, 1},
  {0, 1, 1, 0, 0, 1, 1},
  {1, 0, 1, 1, 0, 1, 1},
  {1, 0, 1, 1, 1, 1, 1},
  {1, 1, 1, 0, 0, 0, 0},
  {1, 1, 1, 1, 1, 1, 1},
  {1, 1, 1, 1, 0, 1, 1},
  
  };
int dis_pin[]= {en1,en2};
 
void setup() {
  for(int i=0;i<7;i++){
    pinMode(seg[i],OUTPUT);
  }
  pinMode(en1,OUTPUT);
  pinMode(en2,OUTPUT);
  pinMode(lr,OUTPUT);
  pinMode(ly,OUTPUT);
  pinMode(lg,OUTPUT);
}

void loop() {
  
    for(int j=0;j<=20;j++){
      int digit1=j/10;
    int digit2=j%10;
    digitalWrite(en1,0);
    digitalWrite(en2,1);
    digitalWrite(lr,1);
    digitalWrite(ly,0);
    digitalWrite(lg,0);
    for(int i=0;i<7;i++){
      digitalWrite(seg[i],digit[digit1][i]);  
  }
  delay(100);
  digitalWrite(en1,1);
  digitalWrite(en2,0);
  for(int i=0;i<7;i++){
    digitalWrite(seg[i],digit[digit2][i]);
    
  }
  delay(100);
  }
  for(int k=0;k<=15;k++){
    int digit1=k/10;
    int digit2=k%10;
     digitalWrite(en1,0);
    digitalWrite(en2,1);
    digitalWrite(lg,1);
    digitalWrite(lr,0);
    digitalWrite(ly,0);
    for(int x=0;x<=7;x++){
      digitalWrite(seg[x],digit[digit1][x]);
    }
    delay(100);
    digitalWrite(en1,1);
    digitalWrite(en2,0);
    for(int y=0;y<=7;y++){
      digitalWrite(seg[y],digit[digit2][y]);
    }
    delay(100);
}
for(int k=0;k<=5;k++){
    int digit1=k/10;
    int digit2=k%10;
    digitalWrite(en1,0);
    digitalWrite(en2,1);
    digitalWrite(lg,0);
    digitalWrite(lr,0);
    digitalWrite(ly,1);
    for(int a=0;a<=7;a++){
      digitalWrite(seg[a],digit[digit1][a]);
    }
    delay(100);
    digitalWrite(en1,1);
    digitalWrite(en2,0);
    for(int b=0;b<=7;b++){
      digitalWrite(seg[b],digit[digit2][b]);
    }
    delay(100);
}

 
 
 
 
 
 
 
 
 
 
 
 
 delay(1);

}
