#include <OneWire.h>
#include <DallasTemperature.h>
#include <Sodaq_SHT2x.h>
#include <Wire.h>

float TT;
float TA;
OneWire ourWire(2);                //Se establece el pin 2  como bus OneWire 
DallasTemperature sensors(&ourWire); //Se declara una variable u objeto para nuestro sensor


void setup() {
  // put your setup code here, to run once:
Wire.begin();
Serial.begin(9600);
sensors.begin();   //Se inicia el sensor
}
  
void loop() {
 
TT = SHT2x.GetTemperature(); //Temp tela
sensors.requestTemperatures();   //Se envía el comando para leer la temperatura
TA= sensors.getTempCByIndex(0); //Se obtiene la temperatura en ºC

Serial.print(TT);
Serial.print(",");
Serial.println(TA);

delay(100);
}
