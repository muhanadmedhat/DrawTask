#ifndef CIRCLE_H
#define CIRCLE_H
#include "point.h"
#include"shape.h"

class Circle:public Shape
{
private:
    Point Center;
    int rad;

public:
    Circle() : Center()
    {
        rad = 0;
        cout << "At Circl Const.";
    }

    Circle(int m, int n, int r) : Center(m, n)
    {
        rad = r;
        cout << "At Circl Const.";
    }

    void draw(sf::RenderWindow& window) override
    {
        sf::CircleShape circle(rad);
        circle.setPosition(Center.getX(), Center.getY());
        circle.setFillColor(sf::Color::Transparent);
        circle.setOutlineThickness(1);
        circle.setOutlineColor(sf::Color::White);

        window.draw(circle);
    }
};

#endif