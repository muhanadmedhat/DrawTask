#ifndef PICTURE_H
#define PICTURE_H
#include"line.h"
#include"rect.h"
#include"circle.h"

class Picture : Shape
{
    private:
    int cNum;
    int rNum;
    int lNum;
    Circle *pCircles;
    Rect *pRects;
    //Shape *pShapes;
    Line *pLines;
    public:
    Picture(){
        cNum = 0;
        rNum = 0;
        lNum = 0;
        pCircles = NULL;
        pRects = NULL;
        pLines = NULL;
    }

    Picture(int cn , int rn , int ln , Circle *pC , Rect *pR , Line *pL){
        cNum = cn;
        rNum = rn;
        lNum = ln;
        pCircles = pC;
        pRects = pR;
        pLines = pL;
    }
  
    void setCircles(int cn , Circle *pC){
        cNum = cn;
        pCircles = pC;
    }

    void setRects(int rn , Rect *pR){
        rNum = rn;
        pRects = pR;
    }

    void setLines(int ln , Line *pL){
        lNum = ln;
        pLines = pL;
    }

    void paint(sf::RenderWindow& window)
    {
        for (int i = 0; i < cNum; i++)
            pCircles[i].draw(window);

        for (int i = 0; i < rNum; i++)
            pRects[i].draw(window);

        for (int i = 0; i < lNum; i++)
            pLines[i].draw(window);
    }

    void draw(sf::RenderWindow& window) override
    {
        paint(window);
    }
};


#endif 