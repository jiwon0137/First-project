// CS 2336
// Jiwon Yu
// lab 30

#include <vector>
#include <IntegerSet.h>
#include <iostream>
using namespace std;

void sieveOfEratosthenes(IntegerSet& prime)
{
	uint i, j, end = prime.size();
	for (i = 2; i * i< end; ++i)
	{
		if (prime.isMember(i))
		{
			for(j = i * 2; j < end; j = j + i)
				prime.reset(j);
		}

	}
}

/*friend*/ ostream& operator<<(ostream& out, const IntegerSet& set)
{
	uint n = set.size();
	for(uint e =  0; e < n; ++e)
	{
		if(set.isMember(e))
			out << e << '\n';
	}
	return out;
}