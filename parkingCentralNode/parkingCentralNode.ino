#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>
RF24 radio(9,8);
const byte address[6] = "00001";
char level[32]="8";
int spotfix1=0;
int spotfix2=0;
int spotfix3=0;
int spotfix4=0;
int spotfix5=0;
int spotfix6=0;
int spotfix7=0;
int spotfix8=0;
int spotfix9=0;
int spotfix10=0;
int spotfix11=0;
int spotfix12=0;
int spotfix13=0;
int spotfix14=0;
int spotfix15=0;
int spotfix16=0;
int spotfix17=0;
int spotfix18=0;
int spotfix19=0;
int spotfix20=0;
int spotfix21=0;
int spotfix22=0;
int spotfix23=0;
int spotfix24=0;
int spotfix25=0;
void setup() {
  Serial.begin(9600);
  radio.begin();
  radio.openWritingPipe(address);
  radio.stopListening();
  for(int i=2;i<=7;i++){
    pinMode(i,INPUT);
  }
  for(int j=14;j<=32;j++){
    pinMode(j,INPUT);
  }
}
void loop() {
int spotCondition1=digitalRead(2);
if (spotfix1!=spotCondition1){
  char data[4]="";
  strcpy(data,level);
if (spotCondition1==1){
    strcat(data,"01");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix1=1;
}
  else if (spotCondition1==0){
    strcat(data,"01");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix1=0;
}}
int spotCondition2=digitalRead(3);
if (spotfix2!=spotCondition2){
  char data[4]="";
  strcpy(data,level);
if (spotCondition2==1){
    strcat(data,"02");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix2=1;
}
  else if (spotCondition2==0){
    strcat(data,"02");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix2=0;
}}
int spotCondition3=digitalRead(4);
if (spotfix3!=spotCondition3){
  char data[4]="";
  strcpy(data,level);
if (spotCondition3==1){
    strcat(data,"03");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix3=1;
}
  else if (spotCondition3==0){
    strcat(data,"03");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix3=0;
}}
int spotCondition4=digitalRead(5);
if (spotfix4!=spotCondition4){
  char data[4]="";
  strcpy(data,level);
if (spotCondition4==1){
    strcat(data,"04");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix4=1;
}
  else if (spotCondition4==0){
    strcat(data,"04");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix4=0;
}}
int spotCondition5=digitalRead(6);
if (spotfix5!=spotCondition5){
  char data[4]="";
  strcpy(data,level);
if (spotCondition5==1){
    strcat(data,"05");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix5=1;
}
  else if (spotCondition5==0){
    strcat(data,"05");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix5=0;
}}
int spotCondition6=digitalRead(7);
if (spotfix6!=spotCondition6){
  char data[4]="";
  strcpy(data,level);
if (spotCondition6==1){
    strcat(data,"06");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix6=1;
}
  else if (spotCondition6==0){
    strcat(data,"06");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix6=0;
}}
int spotCondition7=digitalRead(14);
if (spotfix7!=spotCondition7){
  char data[4]="";
  strcpy(data,level);
if (spotCondition7==1){
    strcat(data,"07");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix7=1;
}
  else if (spotCondition7==0){
    strcat(data,"07");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix7=0;
}}
int spotCondition8=digitalRead(15);
if (spotfix8!=spotCondition8){
  char data[4]="";
  strcpy(data,level);
if (spotCondition8==1){
    strcat(data,"08");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix8=1;
}
  else if (spotCondition8==0){
    strcat(data,"08");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix8=0;
}}
int spotCondition9=digitalRead(16);
if (spotfix9!=spotCondition9){
  char data[4]="";
  strcpy(data,level);
if (spotCondition9==1){
    strcat(data,"09");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix9=1;
}
  else if (spotCondition9==0){
    strcat(data,"09");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix9=0;
}}
int spotCondition10=digitalRead(17);
if (spotfix10!=spotCondition10){
  char data[4]="";
  strcpy(data,level);
if (spotCondition10==1){
    strcat(data,"10");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix10=1;
}
  else if (spotCondition10==0){
    strcat(data,"10");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix10=0;
}}
int spotCondition11=digitalRead(18);
if (spotfix11!=spotCondition11){
  char data[4]="";
  strcpy(data,level);
if (spotCondition11==1){
    strcat(data,"11");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix11=1;
}
  else if (spotCondition11==0){
    strcat(data,"11");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix11=0;
}}
int spotCondition12=digitalRead(19);
if (spotfix12!=spotCondition12){
  char data[4]="";
  strcpy(data,level);
if (spotCondition12==1){
    strcat(data,"12");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix12=1;
}
  else if (spotCondition12==0){
    strcat(data,"12");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix12=0;
}}
int spotCondition13=digitalRead(20);
if (spotfix13!=spotCondition13){
  char data[4]="";
  strcpy(data,level);
if (spotCondition13==1){
    strcat(data,"13");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix13=1;
}
  else if (spotCondition13==0){
    strcat(data,"13");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix13=0;
}}
int spotCondition14=digitalRead(21);
if (spotfix14!=spotCondition14){
  char data[4]="";
  strcpy(data,level);
if (spotCondition14==1){
    strcat(data,"14");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix14=1;
}
  else if (spotCondition14==0){
    strcat(data,"14");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix14=0;
}}
int spotCondition15=digitalRead(22);
if (spotfix15!=spotCondition15){
  char data[4]="";
  strcpy(data,level);
if (spotCondition15==1){
    strcat(data,"15");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix15=1;
}
  else if (spotCondition15==0){
    strcat(data,"15");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix15=0;
}}
int spotCondition16=digitalRead(23);
if (spotfix16!=spotCondition16){
  char data[4]="";
  strcpy(data,level);
if (spotCondition16==1){
    strcat(data,"16");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix16=1;
}
  else if (spotCondition16==0){
    strcat(data,"16");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix16=0;
}}
int spotCondition17=digitalRead(24);
if (spotfix17!=spotCondition17){
  char data[4]="";
  strcpy(data,level);
if (spotCondition17==1){
    strcat(data,"17");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix17=1;
}
  else if (spotCondition17==0){
    strcat(data,"17");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix17=0;
}}
int spotCondition18=digitalRead(25);
if (spotfix18!=spotCondition18){
  char data[4]="";
  strcpy(data,level);
if (spotCondition18==1){
    strcat(data,"18");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix18=1;
}
  else if (spotCondition18==0){
    strcat(data,"18");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix18=0;
}}
int spotCondition19=digitalRead(26);
if (spotfix19!=spotCondition19){
  char data[4]="";
  strcpy(data,level);
if (spotCondition19==1){
    strcat(data,"19");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix19=1;
}
  else if (spotCondition19==0){
    strcat(data,"19");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix19=0;
}}
int spotCondition20=digitalRead(27);
if (spotfix20!=spotCondition20){
  char data[4]="";
  strcpy(data,level);
if (spotCondition20==1){
    strcat(data,"20");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix20=1;
}
  else if (spotCondition20==0){
    strcat(data,"20");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix20=0;
}}
int spotCondition21=digitalRead(28);
if (spotfix21!=spotCondition21){
  char data[4]="";
  strcpy(data,level);
if (spotCondition21==1){
    strcat(data,"21");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix21=1;
}
  else if (spotCondition21==0){
    strcat(data,"21");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix21=0;
}}
int spotCondition22=digitalRead(29);
if (spotfix22!=spotCondition22){
  char data[4]="";
  strcpy(data,level);
if (spotCondition22==1){
    strcat(data,"22");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix22=1;
}
  else if (spotCondition22==0){
    strcat(data,"22");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix22=0;
}}
int spotCondition23=digitalRead(30);
if (spotfix23!=spotCondition23){
  char data[4]="";
  strcpy(data,level);
if (spotCondition23==1){
    strcat(data,"23");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix23=1;
}
  else if (spotCondition23==0){
    strcat(data,"23");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix23=0;
}}
int spotCondition24=digitalRead(31);
if (spotfix24!=spotCondition24){
  char data[4]="";
  strcpy(data,level);
if (spotCondition24==1){
    strcat(data,"24");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix24=1;
}
  else if (spotCondition24==0){
    strcat(data,"24");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix24=0;
}}
int spotCondition25=digitalRead(32);
if (spotfix25!=spotCondition25){
  char data[4]="";
  strcpy(data,level);
if (spotCondition25==1){
    strcat(data,"25");
    strcat(data,"1");

    radio.write(&data, sizeof(data));
    spotfix25=1;
}
  else if (spotCondition25==0){
    strcat(data,"25");
    strcat(data,"0");

    radio.write(&data, sizeof(data));
    spotfix25=0;
}}


}
