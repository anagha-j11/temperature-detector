#include<DHT.h>
#include<Wire.h>
#include<LiquidCrystal_I2C.h>
DHT dht(5,DHT11);
LiquidCrystal_I2C lcd(0x27,16,2);
const int buzzpin=8;
void setup() {
  // put your setup code here, to run once:
  dht.begin();
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  pinMode(buzzpin,OUTPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
  float temp=dht.readTemperature();
  float hum=dht.readHumidity();
  Serial.print("temperature:");
  Serial.print(temp);
  Serial.print("C");

  Serial.print("   humidity:");
  Serial.print(hum);
  Serial.println("%");
  delay(500);

  

  lcd.setCursor(0,0);
  lcd.print("Temp=");
  lcd.print(temp);
  lcd.print("C");

  lcd.setCursor(0,1);
  lcd.print("Humidity=");
  lcd.print(hum);
  lcd.print("%");

  if(temp>28){
    digitalWrite(buzzpin,HIGH);
    delay(100);
    digitalWrite(buzzpin,LOW);
    delay(100);
  }
  else{
    digitalWrite(buzzpin,LOW);
  }
}
