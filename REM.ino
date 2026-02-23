#include <Wire.h>              
#include <LiquidCrystal_I2C.h> 

// Alamat I2C biasanya 0x27 atau 0x3F
LiquidCrystal_I2C lcd(0x27, 16, 2);

int tombolRem = 2;   
int lampuRem = 7;    

void setup() {
  pinMode(tombolRem, INPUT_PULLUP);  
  pinMode(lampuRem, OUTPUT);         
  
  lcd.init();        // Inisialisasi LCD
  lcd.backlight();   // Nyalakan lampu LCD
  
  lcd.setCursor(0,0);
  lcd.print("Sistem Lampu");
  lcd.setCursor(0,1);
  lcd.print("Rem Siap...");
  delay(2000);
  lcd.clear();
}

void loop() {
  int statusTombol = digitalRead(tombolRem);  

  if (statusTombol == LOW) {  
    digitalWrite(lampuRem, HIGH);  
    
    lcd.setCursor(0,0);
    lcd.print("Rem Aktif      ");
    lcd.setCursor(0,1);
    lcd.print("Lampu Menyala  ");
  } 
  else {  
    digitalWrite(lampuRem, LOW);   
    
    lcd.setCursor(0,0);
    lcd.print("Rem Tidak Aktif");
    lcd.setCursor(0,1);
    lcd.print("Lampu Mati     ");
  }
}
