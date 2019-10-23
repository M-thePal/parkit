#2 7 6
#14 32 19
fout=open('x.txt','w')
x=list(range(2,8))
for i in range(14,33):
    x.append(i)
for i in range(1,26):
    j=str(x[i-1])
    i=str(i)
    data='int spotCondition'+i+'='+'digitalRead('+j+');'+'\n'+'if (spotfix'+i+'!=spotCondition'+i+'){'+'\n'+'  char data[4]="";'+'\n'+'  strcpy(data,level);'+'\n'+'if (spotCondition'+i+'==1){'+'\n'+'    strcat(data,"'+i.zfill(2)+'");'+'\n'+'    strcat(data,"1");'+'\n'+'\n'+'    radio.write(&data, sizeof(data));'+'\n'+'    spotfix'+i+'=1;'+'\n'+'}'+'\n'+'  else if (spotCondition'+i+'==0){'+'\n'+'    strcat(data,"'+i.zfill(2)+'");'+'\n'+'    strcat(data,"0");'+'\n'+'\n'+'    radio.write(&data, sizeof(data));'+'\n'+'    spotfix'+i+'=0;'+'\n'+'}}'+'\n'
    print(data,end='')
    fout.write(data)
"""int spotCondition1=digitalRead(2);
if (spotfix1!=spotCondition1){
  char data[]="";
  strcat(data,level);
if (spotCondition1==1){
    strcat(data,"01");
    strcat(data,"1");
    Serial.println(data);
    radio.write(&data, sizeof(data));
    spotfix1=1;
  }
  else if (spotCondition1==0){
    strcat(data,"01");
    strcat(data,"0");
    Serial.println(data);
    radio.write(&data, sizeof(data));
    spotfix1=0;}}"""