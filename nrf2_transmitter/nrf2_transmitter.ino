
#include <RH_NRF24.h>
RH_NRF24 nrf24(9, 10);


void setup()
{
  Serial.begin(9600);
  if (!nrf24.init())
    Serial.println("init failed");
  if (!nrf24.setChannel(1))
    Serial.println("setChannel failed");
  if (!nrf24.setRF(RH_NRF24::DataRate2Mbps, RH_NRF24::TransmitPower0dBm))
    Serial.println("setRF failed");
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
  digitalWrite(6,LOW);
}




void loop()
{
  if (Serial.available() > 0) {
    char c=Serial.read();
    Serial.println(c);
    if (c == '1') {
      Serial.println("Sending to nrf24_server");
      uint8_t data[] = "1";
      nrf24.send(data, sizeof(data));
      digitalWrite(7,HIGH);
      nrf24.waitPacketSent();
      delay(500);
      digitalWrite(7,LOW);
    }
    else if (c == '2') {
      Serial.println("Sending to nrf24_server");
      uint8_t data[] = "2";
      nrf24.send(data, sizeof(data));
      digitalWrite(7,HIGH);
      nrf24.waitPacketSent();
      delay(500);
      digitalWrite(7,LOW);
    }
    else {
      Serial.println("unknown character");
    }
  }
}
