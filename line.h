#ifndef LINE_H
#define LINE_H
#include "point.h"
#include"shape.h"
#include<SFML/Graphics.hpp>
using namespace std;
class Line : public Shape
{
private:
    Point start;
    Point end;

public:
    Line() : start(), end()
    {
        cout << "At line Const.";
    }

    Line(int x1, int y1, int x2, int y2) : start(x1, y1), end(x2, y2)
    {
        cout << "At line Const.";
    }

    void draw(sf::RenderWindow& window)override
    {   
    sf::Vertex linePoints[] =
    {
        sf::Vertex(sf::Vector2f(start.getX(), start.getY())),
        sf::Vertex(sf::Vector2f(end.getX(), end.getY()))
    };

    window.draw(linePoints, 2, sf::Lines);
    }

};

#endif