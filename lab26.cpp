// CS 2336
// Jiwon Yu
// lab 26

#include <vector>
#include <cmath>

using namespace std;

int meanUsingIndexing(const vector<int>& v)
{
	vector<int>::size_type i, n = v.size();
	double sum = 0;
	
	for(i=0; i < n; ++i)
	{
		sum += v[i]; // v.at(i)
	}
	return static_cast<int>(round(sum/v.size()));
}
int meanUsingIterators(const vector<int>& v)
{
	vector<int>::const_iterator itr, n = v.cend();
	double sum = 0;
	
	for(itr = v.cbegin(); itr < n; ++itr)
	{
		sum += *itr;
	}
	
	return static_cast<int>(round(sum/v.size()));
	
}
int meanUsingPointers(const vector<int>& v)
{
	vector<int>::const_pointer ptr, n = v.data() + v.size();
	double sum = 0;
	for(ptr = v.data(); ptr < n; ++ptr)
	{
		sum += *ptr;
	}
	return static_cast<int>(round(sum/v.size()));
	
}