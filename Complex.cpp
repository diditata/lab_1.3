#include "Complex.h"
#include <iostream>
#include <sstream>

using namespace std;

bool Complex::setX(double value)
{
    x = value;
    return true;
}

bool Complex::setY(double value)
{
    y = value;
    return true;
}

bool Complex::Init(double x, double y)
{
    return setX(x) && setY(y);
}

void Complex::Read()
{
    double x, y;

    cout << "X =  ";
    cin >> x;

    cout << "Y =  ";
    cin >> y;

    Init(x, y);
}

void Complex::Display() const
{
    cout << toString() << endl;
}

string Complex::toString() const
{
    stringstream ss;
    ss << x;

    if (y >= 0)
        ss << " + " << y << "i";
    else
        ss << " - " << -y << "i";

    return ss.str();
}

Complex Complex::add(const Complex& other) const
{
    Complex result;
    result.Init(x + other.x, y + other.y);
    return result;
}

Complex Complex::mul(const Complex& other) const
{
    Complex result;

    double real = x * other.x - y * other.y;
    double imag = x * other.y + other.x * y;

    result.Init(real, imag);
    return result;
}

bool Complex::equ(const Complex& other) const
{
    return (x == other.x) && (y == other.y);
}
