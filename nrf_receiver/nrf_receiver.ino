#include <string.h>
#include <SPI.h>
#include <nRF24L01.h>
#include <RF24.h>
RF24 radio(9,8);
const byte address[6] = "00001";
void setup()
{
  pinMode(7,OUTPUT);
  pinMode(6,OUTPUT);
  digitalWrite(7,LOW);
  while (!Serial);
    Serial.begin(9600);
  
  radio.begin();
  
  //set the address
  radio.openReadingPipe(0, address);
  
  //Set module as receiver
  radio.startListening();
}
void loop()
{
  //Read the data if available in buffer
  if (radio.available())
  {
    char text[32] = {0};
    radio.read(&text, sizeof(text));
    Serial.println(text);
    digitalWrite(7,HIGH);
    delay(500);
    digitalWrite(7,LOW);
  }
}
