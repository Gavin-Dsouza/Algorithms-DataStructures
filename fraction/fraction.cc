/*
Implementation of a fraction class
Algorithms & Data Structures
9/4/2024 - class work
*/

#include "fraction.h"
#include <iostream>


//we do
fraction::fraction() //Colon, Colon references what is belongs too
{
	_num = 5;
	_den = 6; 
}

//you do
fraction::fraction(int numer, int denom)
{
	_num = numer;
	_den = denom;
	_normalize();
}

//We do
fraction fraction::invert() const
{
	return fraction(_den, _num);

}

//You do
fraction fraction::add(const fraction & other) const
{
	//_num *= other.den;
	//_den *= other.den;
	
	//other._num *= _den;
	//other._den *= _den;

	return fraction(_num*other._den + other._num * _den, _den * other._den);
}

//You do
fraction fraction::mult(const fraction & other) const
{
	return fraction(_num * other._num, _den * other._den);
}

//We do
void fraction::print(std::ostream & ostr) const
{
	ostr << _num << "/" << _den;
}

//You do
void fraction::_normalize()
{
	if (_den == 0)
	{
		_den = 1;
	}
}