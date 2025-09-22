// Jiwon Yu
// CS 2336
// Lab 09

#include <lab09.h>

Rational& Rational::operator++()                         // preincrement
{
	// add 1 to *this
	//*this = *this + 1;
	this->setNumerator(this->getNumerator() + this->getDenominator());
	this->setDenominator(this->getDenominator());
	this->reduce();
	
	return *this;
}
Rational  Rational::operator++(int)                       // postincrement
{
	Rational copy = *this;
	
	//*this++; // core dump
	++*this; //works
	// *++this; // increment the address
	//operator++(); // works
	//operator++(1); // calling itself; coredump
	//(*this).operator+(); //works
	// this->operator++; //syntex error
	//this->operator++(); //works
	
	return copy;
}
Rational& Rational::operator--()                         // predecrement
{
	// subtract 1 to *this
	//*this = *this - 1;
	this->setNumerator(this->getNumerator() - this->getDenominator());
	this->setDenominator(this->getDenominator());
	this->reduce();
	
	return *this;
}
Rational  Rational::operator--(int)                       // postdecrement
{
	Rational copy = *this;
	--*this;
	return copy;
}