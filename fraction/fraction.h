/* 
fraction.h
Leah Wolf
9/4/2018
In class example of a simple class header file
*/

#include <iostream>

class fraction{

public:
	fraction();  //constructor for 0/1
	fraction(int numer, int denom); //constructor for numer/denom

	//methods belonging to fraction to write

	//returns new fraction _den/_num
	//ensures no demonenator of 0
	fraction invert() const; // Doesn't change anything related to state  

	//returns new fraction representing this + other
	//does not change this or other
	fraction add(const fraction & other) const; 

	//returns new fraction representing this * other
	//does not change this or other
	fraction mult(const fraction & other) const;

	//prints a visual representation of the fraction to the given output stream 
	//does not change this.
	void print(std::ostream & ostr) const;  

private:
	// Indicatees the instance variable is private
	int _num;
	int _den;

	void _normalize(); //enforce fraction rule - no denom of 0



}; //Don't forget the semicolon here! Sublime doesn't put it in.

