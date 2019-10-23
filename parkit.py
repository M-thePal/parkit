import requests as r
import serial
from termcolor import colored
def api(data):
    url='https://parkiit.ir/api/update/1a7c2064e3b6f14270848bdb3f694800'
    header={
        'Content-Type' : 'application/x-www-form-urlencoded'
    }
    payload={
        'parking': "پارکینگ سینا" ,
        'floor': data[0],
        'spot': data[1:3],
        'status': data[-1]  
    }
    
    res=r.post(url=url,headers=header,data=payload)
    if data[-1]=='1':
        print(colored(res.text,'green'))
    else:
        print(colored(res.text,'red'))
    return res.text
ser=serial.Serial('/dev/cu.usbmodem14101')    
while True:
    serin=str(ser.read(6))
    data=serin[2:6]
    print(data)
    api(data)