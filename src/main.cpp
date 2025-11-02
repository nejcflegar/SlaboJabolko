#include <Arduino.h>
#include <TFT_eSPI.h>
#include <sprites/background/realBackground.h>
#include <player.h>
#include <background.h>
#include <sprites/player/frame.h>


BackgroundSpechs bgSpechs; 
Player mcPlayer;

TFT_eSPI tft = TFT_eSPI();
TFT_eSprite background1 = TFT_eSprite(&tft);
TFT_eSprite background2 = TFT_eSprite(&tft);
TFT_eSprite playerPic = TFT_eSprite(&tft);

void setup(){
    tft.init();
    tft.setRotation(-1);
    tft.fillScreen(TFT_WHITE);
    
    background1.createSprite(320,170);
    background1.setSwapBytes(true);
    background1.pushImage(0,0,bgSpechs.width,bgSpechs.height,realBackground[0]);
    background1.pushSprite(bgSpechs.posX1,bgSpechs.posY);
 
    background2.createSprite(320,170);
    background2.setSwapBytes(true);
    background2.pushImage(0,0,bgSpechs.width,bgSpechs.height,realBackground[0]);
    background2.pushSprite(bgSpechs.posX2,bgSpechs.posY);

    playerPic.createSprite(32,32);
    playerPic.setSwapBytes(true);
    playerPic.pushImage(0,0,32,32,frame[0]);
    
    mcPlayer.setVelX(bgSpechs.velX);
    
    Serial.begin(9600);
}

void picture(){
    background1.pushImage(0,0,bgSpechs.width,bgSpechs.height,realBackground[0]);
    background2.pushImage(0,0,bgSpechs.width,bgSpechs.height,realBackground[0]);
    playerPic.pushToSprite(&background1,mcPlayer.posX1,mcPlayer.posY,TFT_WHITE);
    playerPic.pushToSprite(&background2,mcPlayer.posX2,mcPlayer.posY,TFT_WHITE);
    background1.pushSprite(bgSpechs.posX1,bgSpechs.posY);
    background2.pushSprite(bgSpechs.posX2,bgSpechs.posY);
}

void loop(){
    mcPlayer.updatePlayer(); 
    bgSpechs.slide();
    picture(); 
    Serial.print("x1: ");
    Serial.print(mcPlayer.posX1);
    Serial.print(" x2: ");
    Serial.println(mcPlayer.posX2);
}