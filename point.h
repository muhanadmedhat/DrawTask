#ifndef POINT_H
#define POINT_H
#include <iostream>
#include<SFML/Graphics.hpp>
using namespace std;

class Point
{
    int x;
    int y;

public:
    Point() : x(0), y(0) {};
    Point(int m, int n) : x(m), y(n) {};

    void setX(int m)
    {
        x = m;
    }

    void setY(int n)
    {
        y = n;
    }

    int getX()
    {
        return x;
    }

    int getY()
    {
        return y;
    }
};

#endif