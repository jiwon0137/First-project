// Jiwon Yu
// CS 2336
// Lab 04

#include <lab04.h>

IntegerSet::IntegerSet()                           // initializes the set to the empty set
{
	allocateStorage();
	
	// Loop through the universe (0,1,2, ....(N-1))
	// Make each element contain a 0 bit
	for (uint e = 0; e < N; ++e)
	{
		deleteElement(e);
	}
}
IntegerSet::IntegerSet(const IntegerSet& otherSet) // copy constructor
{
	allocateStorage();
	
	for (uint e = 0; e < N; ++e)
	{
		bitVector[word(e)] = otherSet.bitVector[word(e)];
	}
}
IntegerSet::~IntegerSet()                          // destructor
{
	delete [] bitVector;
}
bool 	   IntegerSet::isMember(uint e) const            // returns true if e is a member of the set and false otherwise
{
	// getBit:  get value of bit n in word.
	//unsigned int getBit(unsigned int word, int n);
	if(isValid(e))
	{
		uint myWord = bitVector[word(e)];
		int myN = bit(e);
		
		return getBit(myWord, myN);
	}
	
	return false;
}
uint 	   IntegerSet::cardinality() const               // cardinality of a set
{
	uint count = 0;
	
	// Loop through the universe (0, 1, 2, ..., (N-1)) and ask if
	// e is a member. If so, increment count.
	for (uint e = 0; e < N; ++e)
	{
		if(isMember(e))
			count++;
	}
	return count;
}
void 	   IntegerSet::insertElement(uint e)             // if e is valid and not a member of the set, insert e into set
{
	// setBit:  return value with bit n set to v (0 or 1).
	//unsigned int setBit(unsigned int word, int n, unsigned int v);
	if (isValid(e) && !isMember(e))
	{
		uint myWord = bitVector[word(e)];
		int myN = bit(e);
		
		bitVector[word(e)] = setBit(myWord, myN, 1); // myWord only 32 integer
	}
}
void 	   IntegerSet::deleteElement(uint e)             // if e is valid and a member of the set, delete e from set
{
	if (isValid(e) && isMember(e))
	{
		uint myWord = bitVector[word(e)];
		int myN = bit(e);
		
		bitVector[word(e)] = setBit(myWord, myN, 0);
	}
		
}
IntegerSet IntegerSet::complement() const          // complement of a Set
{
	IntegerSet myComplement; // declare a local object
	
	// Loop through the universe (0, 1, 2, ..., (N-1))
	// if e is not a member of *this, then insert into myComplement
	for (uint e = 0; e < N; ++e)
	{
		if(isMember(e) == false)
			myComplement.insertElement(e);
	}
	return myComplement;
}
ostream&   IntegerSet::print(ostream& os) const
{
	uint count = 0;
	if (cardinality() == 0) // then the set is empty
	{
		os << static_cast<char>(216) << endl;
	}
	else // *this has at least one member
	{
		os << '{';
		// Loop through the universe (0, 1, 2, ..., (N-1))
		// If e is a member, then print each
		
		for (uint e = 0; e < N; ++e)
	{
		
		if(isMember(e))
		{	
			count++;
			
			os << e;
			if(count < cardinality())
				os << ",";
		}
	}
		os << '}' << endl;
	}
	
	return os;
}
bool 	   IntegerSet::isValid(uint e) const             // 0 <= e < N
{
	return 0 <= e && e < N;
}