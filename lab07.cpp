// Jiwon Yu
// CS 2336
// Lab 07

#include <lab07.h>

// overloaded input operator initializes Rational rat from input stream in
/*friend*/ istream& operator>>(istream& in, Rational& rat) //not member
{
	int num, denom;
	
	in >> num >> denom;
	if(!in)
	{
		num = 0;
		denom = 1;
	}
	rat.setNumerator(num);
	rat.setDenominator(denom);
	
	return in;
}
// overloaded output operator prints Rational rat to output stream out
/*friend*/ ostream& operator<<(ostream& out, const Rational& rat)
{
	out << rat.getNumerator() << '/' << rat.getDenominator();
	return out;
}
Rational& Rational::operator=(const Rational& rhs)       // *this = rhs;
{
	if(this != &rhs)
	{
		setNumerator(rhs.getNumerator());
		setDenominator(rhs.getDenominator());
	}
	
	return *this;
}
Rational  Rational::operator+(const Rational& addend) const// returns *this + addend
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
Rational  Rational::operator-() const                     // returns -(*this)
{
	return Rational(getNumerator() * -1, getDenominator());
}
Rational  Rational::operator-(const Rational& subtrahend) const// returns *this - subtrahend
{
	//return add(subtrahend.additiveInverse());
	//return operator+(subtrahend.operator-()); // will work
	return *this + -subtrahend; // the name of the object
}
Rational  Rational::operator*(const Rational& multiplicand) const// returns *this * multiplicand
{
	Rational product;
	product.setNumerator(this->getNumerator() * multiplicand.getNumerator());
	product.setDenominator(this->getDenominator() * multiplicand.getDenominator());

	product.reduce();
	
	return product;
}
Rational  Rational::operator/(const Rational& divisor) const// returns *this / divisor
{
	return *this * divisor.multiplicativeInverse();
}
bool Rational::operator==(const Rational& rhs) const     // *this == rhs
{
	Rational rat1 = *this, rat2 = rhs;
	
	rat1.reduce();
	rat2.reduce();
	/*Rational sum; // declare a local object
	int myLCM = lcm(this->getDenominator(), rhs.getDenominator());
	int newLeftNumerator = myLCM / (*this).getDenominator() * getNumerator();
	int newRightNumerator = myLCM / rhs.getDenominator() * rhs.getNumerator();
	
	return newLeftNumerator == newRightNumerator;
	*/
	return rat1.getNumerator() == rat2.getNumerator() &&
		rat1.getDenominator() == rat2.getDenominator();
}
bool Rational::operator!=(const Rational& rhs) const     // *this != rhs
{
	//return *this != rhs; // operator !=(rhs)
	return !(*this == rhs);
}
bool Rational::operator< (const Rational& rhs) const     // *this <  rhs
{
	Rational sum; // declare a local object
	int myLCM = lcm(this->getDenominator(), rhs.getDenominator());
	int newLeftNumerator = myLCM / (*this).getDenominator() * getNumerator();
	int newRightNumerator = myLCM / rhs.getDenominator() * rhs.getNumerator();
	
	return newLeftNumerator < newRightNumerator;
}
bool Rational::operator<=(const Rational& rhs) const     // *this <= rhs
{
	return *this < rhs || *this == rhs;
}
bool Rational::operator> (const Rational& rhs) const     // *this >  rhs 
{
	//!(isLessThan(other) || isEqualTo(other));
	return !(*this < rhs ||*this == rhs);
}
bool Rational::operator>=(const Rational& rhs) const     // *this >= rhs
{
	return !(*this < rhs);
}