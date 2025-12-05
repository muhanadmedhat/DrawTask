#ifndef RECT_H
#define RECT_H
#include "point.h"
#include"shape.h"

class Rect :public Shape{

    private:
    Point ul;
    Point lr;
    public:
    Rect(): Shape(){
        cout << "At Rect Const.";
    }

    Rect(int x1, int y1, int x2, int y2) : ul(x1, y1), lr(x2, y2){
        cout << "At Rect Const.";
    }

    void draw(sf::RenderWindow& window)override{

        int width  = lr.getX() - ul.getX();
        int height = lr.getY() - ul.getY();

        sf::RectangleShape rect(sf::Vector2f(width, height));
        rect.setPosition(ul.getX(), ul.getY());
        rect.setFillColor(sf::Color::Transparent);
        rect.setOutlineThickness(1);
        rect.setOutlineColor(sf::Color::White);

        window.draw(rect);
    }
};


#endif