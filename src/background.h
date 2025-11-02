#include <TFT_eSPI.h>
class BackgroundSpechs{
    public:
        int posX1 = 0;
        int posX2 = 320;
        int posY = 35;
        int velX = 20;
        int height = 170;
        int width = 320;
        
    void slide(){
        posX1 -= velX;
        posX2 -= velX;
        
        if(posX1 < -319){
            posX1 = 320;
        }
        
        if(posX2 < -319){
            posX2 = 320;
        }
    }
};