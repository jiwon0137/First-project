// Jiwon Yu
// CS 2336
// Lab 03

#include <lab03.h>
#include <cmath>

Rational Rational::add(const Rational& addend) const     // Addition
{
	Rational sum; // declare a local object
	int myLCM = lcm(this->getDenominator(), addend.getDenominator());
	int left = myLCM / (*this).getDenominator() * getNumerator();
	int right = myLCM / addend.getDenominator() * addend.getNumerator();
	
	// manipulate/modify the local object
	sum.setNumerator(left + right);
	sum.setDenominator(myLCM);
	sum.reduce();
	
	// return the local object
	return sum;
}
Rational Rational::additiveInverse() const               // Returns the additive inverse
{
	// same //Rational myObject(getNumerator() * -1, getDenominator()); // unnessesary
	return Rational(getNumerator() * -1, getDenominator());
}
Rational Rational::subtract(const Rational& subtrahend) const // Subtraction
{
	return add(subtrahend.additiveInverse());
}
Rational Rational::multiply(const Rational& multiplicand) const // Multiplication
{
	Rational product;
	product.setNumerator(this->getNumerator() * multiplicand.getNumerator());
	product.setDenominator(this->getDenominator() * multiplicand.getDenominator());

	product.reduce();
	
	return product;
}
Rational Rational::multiplicativeInverse() const         // Returns the multiplicative inverse
{
	return Rational(getDenominator(),getNumerator());
}
Rational Rational::divide(const Rational& divisor) const   // Division
{
	return multiply(divisor.multiplicativeInverse());
}
ostream& Rational::print(ostream& os) const              // Print Rational to output stream
{
	os << getNumerator() << '/' << getDenominator();
	return os;
}
istream& Rational::read(istream& is)                     // Read Rational from input stream
{
	int num, denom;
	
	is >> num >> denom;
	if(!is)
	{
		num = 0;
		denom = 1;
	}
	setNumerator(num);
	setDenominator(denom);
	
	return is;
}
int      Rational::lcm(int m, int n) const                    // returns the least common multiple of m and n
{
	if(m == 0 &&  n == 0)
		return 0;
	else
		return abs(m * n)/ gcd(m,n);
}