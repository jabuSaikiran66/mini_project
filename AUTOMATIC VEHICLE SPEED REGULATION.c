
#include <LiquidCrystal.h> 
Liquid Crystal lcd (13,12,11,10,9,8); int sw1 =A0; int sw2 =A1; 
int sw3 =A2; 
int sw4 =A3; 
int out1=3; 
int b1 = 5; 
int b2 = 4; 
int count=0; 
int sped=0; 
void setup () 
{ 
pin Mode (sw1, INPUT); 
pin Mode (sw2, INPUT); 
pin Mode (sw3, INPUT);  
pin Mode (sw4, INPUT); 
pin Mode (out1, OUTPUT); 
pin Mode (b1, INPUT); 
pin Mode (b2, INPUT); 
pin Mode (out2, OUTPUT); 
Digital Write (b1, HIGH); 
Digital Write (b2, HIGH); 
Digital Write (sw1, HIGH); 
Digital Write (sw2, HIGH); 
Digital Write (sw3, HIGH); 
Digital Write (sw4, HIGH); 
Serial.begin(9600); 
lcd. Begin (16,2); 
lcd. Set Cursor (0, 0); 
lcd. Print ("RF BASED DC MOTOR"); 
lcd. Set Cursor (0, 1); 
lcd. Print ("CONIROL SYSTEM"); delay (2000); 
}   
void loop () 
{ 
back: 
while (1) 
{ 
     if ((digital Read(b1) ==LOW) && (digital Read(b2) ==HIGH)) 
    { 
       Cou}nt=count+1; 
        if(count>10) 
    { 
      count=10; 
      sped=250; 
      lcd. clear (); 
      lcd. Print ("max limit reach"); 
       lcd. set Cursor (0, 1); 
    lcd.print(count*10); 
    analogWrite (out1, sped); 
     analogWrite (out1, sped); delay (2000); 
      delay (1000); go to back; 
    } 
    sped=sped+25; 
      analogWrite (out1, sped); 
     analogWrite (out1, sped); 
    lcd. clear (); 
    lcd. Print("SPEED:"); lcd. Print(count*10); lcd. Print("km/h"); delay (500); 
    
    
    } 
 
    else if((digital Read(b2) ==LOW) && (digital Read(b1)==HIGH)) 
    { 
       count=count-1; 
        if(count<0) 
    { 
      count=0; 
      sped=0; 
      lcd. Clear (); 
      lcd. Print ("min limit reach"); 
       lcd. set Cursor (0, 1); 
    lcd.print(count*10); 
    analogWrite (out1, sped); 
     analogWrite (out1, sped); delay (2000); 
      delay (1000); go to back; 
    } 
    sped=sped-25; 
      analogWrite (out1, sped); 
     analogWrite (out1, sped); 
    lcd. clear (); 
    lcd. Print("SPEED:"); lcd. Print(count*10); lcd. Print("km/h"); delay (500); 
    
    } 
else if((digital Read(sw1) ==LOW) && (digital Read(sw2) ==HIGH) && (digital Read(sw3) 
==HIGH) && (digital Read (sw4) ==HIGH)) 
{ 
While (digital Read(sw1) ==LOW) 
{ 
// count = 8; 
// sped=200; 
lcd. set Cursor (0, 0); 
lcd. Print ("overspeed detect"); 
lcd. set Cursor (0, 1); 
lcd. Print("speed"); delay (1000); 
lcd. Clear (); 
lcd. Print ("SPEED DOWN TO"); 
lcd. set Cursor (0, 1); 
lcd. Print ("80 KM/H"); 
analogWrite(out1,200); 
analogWrite(out1,200); delay (2000); 
} 
} 
else if ((digital Read(sw1) ==HIGH) && (digital Read(sw2) ==LOW) && (digital Read(sw3) 
==HIGH) && (digital Read(sw4) ==HIGH)) 
{ 
While (digital Read(sw2) ==LOW) 
{ 
// count = 6; 
// sped=150; 
lcd. set Cursor (0, 0); 
LCD Print ("overspeed detect"); 
lcd. set Cursor (0, 1); 
lcd. Print("speed"); delay (1000); 
LCD. Clear (); 
lcd. Print ("SPEED DOWN TO"); 
lcd. set Cursor (0, 1); 
lcd. Print ("60 KM/H"); 
analogWrite(out1,150); 
analogWrite(out1,150); delay (2000); 
} 
} 
else if ((digital Read(sw1) ==HIGH) && (digital Read(sw2) ==HIGH) && (digital Read(sw3) 
== LOW) && (digital Read(sw4) ==HIGH)) 
{ 
While (digital Read(sw3) ==LOW) 
{ 
// count = 4; 
// sped=100; 
lcd. set Cursor (0, 0); 
lcd. Print ("overspeed detect"); 
Dept. Of Electronics and Communication Engineering 
40 
AUTOMATIC VEHICLE SPEED REGULATION SYSTEM 
lcd. set Cursor (0, 1); 
lcd. Print("speed"); delay (1000); 
lcd. clear (); 
lcd. Print ("SPEED DOWN TO"); 
lcd. set Cursor (0, 1); 
lcd. Print ("40 KM/H"); 
analogWrite(out1,100); 
analogWrite(out1,100); delay (2000); 
} 
} 
else if ((digital Read(sw1) ==HIGH) && (digital Read(sw2) ==HIGH) && (digital Read(sw3) 
==HIGH) && (digital Read(sw4) ==LOW)) 
{ 
While (digital Read(sw4) ==LOW) 
{ 
// count = 2; 
// sped=50; 
lcd. set Cursor (0, 0); 
lcd. Print ("overspeed detect"); 
lcd. set Cursor (0, 1); 
lcd. Print("speed"); delay (1000); 
lcd. clear (); 
lcd. Print ("SPEED DOWN TO"); 
lcd. set Cursor (0, 1); 
lcd. Print ("20 KM/H"); 
analogWrite(out1,50); 
analogWrite(out1,50); delay (2000); 
} 
} 
else 
{ 
analogWrite (out1, sped); 
analogWrite (out1, sped); 
lcd. clear (); 
lcd. Print("SPEED:"); lcd. Print(count*10); lcd. Print("km/h"); delay (500); 
} 
} 
