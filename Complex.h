#pragma once
#include <string>

using namespace std;

class Complex
{
private:
    double x; 
    double y; 

public:

    double getX() const { return x; }
    double getY() const { return y; }

    bool setX(double value);
    bool setY(double value);

    bool Init(double x, double y);
    void Read();
    void Display() const;

    string toString() const;

    Complex add(const Complex& other) const;
    Complex mul(const Complex& other) const;
    bool equ(const Complex& other) const;
};
