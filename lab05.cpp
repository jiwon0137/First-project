// Jiwon Yu
// CS 2336
// Lab 05

#include <lab05.h>
/* Implement the equality and relational operators.

	Equality: == and != 
	Relational: <, <=, >, >=
	
	It is only necessary to write the code for two of these: on from
	the equality group and one from the relational group. It traditional
	to write the code for == and <.
	
	==: write code
	!=: !(==)
	< : write code
	<=: (<) || (==)
	> : !(<=) = !((<) || (==)) = !(<) && !(==) DeMorgan's Law
	>=: !(<)
*/

bool Rational::isEqualTo(const Rational& other) const    // *this == other
{
	Rational sum; // declare a local object
	int myLCM = lcm(this->getDenominator(), other.getDenominator());
	int newLeftNumerator = myLCM / (*this).getDenominator() * getNumerator();
	int newRightNumerator = myLCM / other.getDenominator() * other.getNumerator();
	
	return newLeftNumerator == newRightNumerator;
	/*
	Rational rat1 = *this, rat2 = other;
	rat1.reduce();
	rat2.reduce();
	*/
	
}
bool Rational::isNotEqualTo(const Rational& other) const // *this != other
{
	return !isEqualTo(other);
}
bool Rational::isLessThan(const Rational& other) const   // *this < other
{
	Rational sum; // declare a local object
	int myLCM = lcm(this->getDenominator(), other.getDenominator());
	int newLeftNumerator = myLCM / (*this).getDenominator() * getNumerator();
	int newRightNumerator = myLCM / other.getDenominator() * other.getNumerator();
	
	return newLeftNumerator < newRightNumerator;

}
bool Rational::isLessThanOrEqualTo(const Rational& other) const // *this <= other
{
	return isLessThan(other) || isEqualTo(other);
}
bool Rational::isGreaterThan(const Rational& other) const // *this > other
{
	return !isLessThanOrEqualTo(other);
}
bool Rational::isGreaterThanOrEqualTo(const Rational& other) const // *this >= other
{
	return !isLessThan(other);
}