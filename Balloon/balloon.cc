#include "balloon.h" //Must include .h files to get acces to the class/methods
#include <iostream>
#include <cmath>

Balloon::Balloon()
{
    //Initialize the radius at 0
    _radius = 0.0;
}

void Balloon::inflate(float amount)
{
    //Add the amount to the radius
    _radius += amount;
    //Check that amount added does not cause negative radius
    _normalize();
}

float Balloon::getVolume() const
{
    //Volume of sphere
    return (4.0/3.0) * M_PI * pow(_radius, 3);
}

//This is same as print statement from fraction example
void Balloon::print(std::ostream & ostr) const
{
    ostr << "Balloon radius: " << _radius << " & Volume: " << getVolume();
}

void Balloon::_normalize()
{
    if (_radius < 0)
    {
        _radius = 0;
    }
}