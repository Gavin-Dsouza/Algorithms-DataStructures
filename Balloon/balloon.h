/*
balloon.h
Balloon class header file
Implements an inflatable sphere with radius and volume calculations
*/

#include <iostream>

class Balloon {

public:
    Balloon();  // Constructor for radius 0
    
    // Increases the radius by the given amount
    void inflate(float amount);
    
    // Returns the current volume of the balloon (4/3 * π * r³)
    float getVolume() const;
    
    // Prints balloon info to output stream
    void print(std::ostream & ostr) const;

private:
    //Because this is in private in .h file variables have _ infront of them
    float _radius;
    
    // Ensures radius is never negative
    void _normalize();

};