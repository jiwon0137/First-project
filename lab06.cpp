// Jiwon Yu
// CS 2336
// Lab 06

#include <lab06.h>

IntegerSet IntegerSet::Union(const IntegerSet& otherSet) const
{
	IntegerSet myUnion;
	
	// Loop through the universe (0, 1, 2, ..., (N-1)).
	// If e is a member of *this or e is a member of otherSet
	// then insert e into myUnion
		for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) || otherSet.isMember(e))
			myUnion.insertElement(e);
	}

	return myUnion;
}
IntegerSet IntegerSet::intersection(const IntegerSet& otherSet) const
{
	IntegerSet i;
	for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) && otherSet.isMember(e))
			i.insertElement(e);
	}

	return i;
}
IntegerSet IntegerSet::difference(const IntegerSet& otherSet) const
{
	IntegerSet d;
	for (uint e = 0; e < N; ++e)
	{
		if((*this).isMember(e) && !otherSet.isMember(e))
			d.insertElement(e);
	}

	return d;
}
IntegerSet IntegerSet::symmetricDifference(const IntegerSet& otherSet) const
{
	return (this->Union(otherSet)).difference(this->intersection(otherSet));
}