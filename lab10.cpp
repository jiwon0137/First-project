// Jiwon Yu
// CS 2336
// Lab 10

#include <lab10.h>

IntegerSet IntegerSet::operator+(const IntegerSet& rhs) const // union
{
	// same function lab06
	IntegerSet myUnion;
	
	// Loop through the universe (0, 1, 2, ..., (N-1)).
	// If e is a member of *this or e is a member of otherSet
	// then insert e into myUnion
		for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) || rhs.isMember(e))
			myUnion = myUnion + e;
	}

	return myUnion;
}
IntegerSet IntegerSet::operator*(const IntegerSet& rhs) const // intersection
{
	IntegerSet i;
	for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) && rhs.isMember(e))
			i = i + e;
	}

	return i;
}
IntegerSet IntegerSet::operator-(const IntegerSet& rhs) const // difference
{
	IntegerSet d;
	
	d.allocateStorage();
	
	for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) && !rhs.isMember(e))
			d = d + e;
	}

	return d;
}
IntegerSet IntegerSet::operator/(const IntegerSet& rhs) const // symmetric diff
{
	IntegerSet sd;
	
	for(uint e = 0; e < N; e++)
	{
		if(((*this).isMember(e) || rhs.isMember(e)) && !((*this).isMember(e) && rhs.isMember(e)))
		sd = sd + e;
	}
	return sd;
}