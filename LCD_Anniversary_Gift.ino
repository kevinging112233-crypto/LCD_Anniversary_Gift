#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

SoftwareSerial mySerial(10, 11); 
DFRobotDFPlayerMini myDFPlayer;
LiquidCrystal_I2C lcd(0x27, 16, 2);

const int ledPin = 6;      
const int reedPin = 2;     

const char *lyrics[] = {
  "Wise men say",
  "Onlyfools rushin",
  "But I can't help",
  "Falling in love",
  "with youuu! ;)",
  "Shall I stay",
  "Would it be",
  "a sin?",
  "If I can't help",
  "Falling in love",
  "wiith yooou!!^_^",
  "Likea riverflows",
  "Surely tothe sea",
  "Darling,",
  "so it goes",
  "Some things",
  "Are meant to bee",
  "taaake Myy Haand",
  "Taake My whoole",
  "Liife tooo^_^!!",
  "for I can't help",
  "Falling in loove",
  "Wiiith yooou ;)",
  "Basboosaaa!!!",
  "My loveof mylife",
  "I love you",
  "I will marry you",
  "and I will try",
  "my best",
  "To give you",
  "the life",
  "you always wanted",
  "Happy anniversary",
  "ya habibty ^_^",
  "10/"
  "Ihope youlikedit"
};

const int lyricTime[] = {
  7000,7000,5000,4000,5000,6000,
  4000,4000,6000,3000,5000,
  4000,4000,1800,2000,2000,4000,
  5000,5000,4000,5000,4000,
  3000,3000,3000,2000,3000,
  2000,3000,3000,3000,3000,3000,
  20000
};

const int lyricCount = sizeof(lyrics) / sizeof(lyrics[0]);


void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(reedPin, INPUT_PULLUP); 

  lcd.init();
  lcd.backlight();

  mySerial.begin(9600);
  if (!myDFPlayer.begin(mySerial)) {
    lcd.setCursor(0,0);
    lcd.print("DFPlayer error");
    while(true); 
  }
  delay(500);
  myDFPlayer.volume(20); 
}


void loop() {
  
  if (digitalRead(reedPin) == HIGH) {  
    startShow();
    while (digitalRead(reedPin) == HIGH) {
      
    }
    delay(500); 
  }
}


void startShow() {
  myDFPlayer.play(1);     // play 001.mp3
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Happy 3rd Year!!");
  delay(7800);

  playSongWithLyrics();   
}

void playSongWithLyrics() {
  for (int i = 0; i < lyricCount; i++) {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print(lyrics[i]);

    unsigned long start = millis();
    while (millis() - start < lyricTime[i]) {
      fadeLEDsStep(); 
  }
}


void fadeLEDsStep() {
  static int brightness = 0;
  static int fadeAmount = 1;  
  analogWrite(ledPin, brightness);
  brightness += fadeAmount;

  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount; 
  }

  delay(10); 
}
