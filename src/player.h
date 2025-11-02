#include <TFT_eSPI.h>
class Player{
    public: 
        int posX1 = 80;
        int posX2 = -32;
        int posY = 0;
        float gravity = 9.81;
        float velY = 0;
        int velX = 1;

        boolean naOzadju1 = true;   
        boolean naOzadju2 = false;   
        boolean atGround = false;
    
    void updatePlayer(){
        if(posY > 135){
            atGround = true;
            posY = 138;
            velY = 0;
        }

        if(!atGround){
            velY += gravity * (millis()/1000);
            posY += velY / 5;
        } 

        if(!naOzadju2 && (posX1 <= 288) && naOzadju1){
            posX1 += velX;
            return;
        }
        
        if(!naOzadju2 && (posX1 >= 288) && naOzadju1){
            naOzadju2 = true;
            posX2 += velX; 
        }
        
        if(naOzadju1 && naOzadju2 && (posX1 >= 288) && (posX1 <= 320)){
            posX1 += velX;
            posX2 += velX;
            return;
        }
        
        if(posX1 >= 320){
            naOzadju1 = false;
            posX1 = -32;
        }
        
        if(!naOzadju1 && naOzadju2 && (posX2 <= 288)){
            posX2 += velX;
            return;
        }
        
        if(!naOzadju1 && naOzadju2 && (posX2 >= 288)){
            naOzadju1 = true;
            posX1 += velX; 
        }
        
        if(naOzadju1 && naOzadju2 && (posX2 >= 288) && (posX2 <= 320)){
           posX1 += velX; 
           posX2 += velX; 
           return;
        }
        
        if(posX2 >= 320){
            naOzadju2 = false;
            posX2 = -32;
        }
        
    }
    
    void setVelX(int x){
        velX = x;
    }

};