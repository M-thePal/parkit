//Include Libraries
#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>

//create an RF24 object
RF24 radio(9,8);  // CE, CSN

//address through which two modules communicate.
const byte address[6] = "00001";

void setup()
{
  pinMode(7,OUTPUT);
  pinMode(6,OUTPUT);
  digitalWrite(6,LOW);
  radio.begin();
  
  //set the address
  radio.openWritingPipe(address);
  
  //Set module as transmitter
  radio.stopListening();
}
void loop()
{
  char buf[30];
  char first[]="01";
  char second[]="1";
  strcpy(buf,first);
  strcat(buf,second);
  radio.write(&buf, strlen(buf));
  digitalWrite(7,HIGH);  
  delay(500);
  digitalWrite(7,LOW);
  delay(500);
}
