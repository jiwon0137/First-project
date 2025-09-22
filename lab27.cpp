// CS 2336
// Jiwon Yu
// lab 27

#include <algorithm> // for sort
#include <vector>
template<typename T>
pair<T, int> modeUsingIndexing(const vector<T>& v)
{
	vector<T> copy(v);  // O(N)
	pair<T, int> myMode; // <element, count>
	typename vector<T>::size_type i, n = copy.size(); //read through typename
	
	sort(copy.begin(), copy.end()); //O(N log N)
	int tempCount = 1;
	T currValue = copy[0];
	myMode.second = 1;
	
	for(i= 1; i< n; ++i) // O(N)
	{
		if (currValue == copy[i])
			tempCount += 1;
		else
		{
			if (tempCount > myMode.second)
			{
				myMode.first = currValue;
				myMode.second = tempCount;	
			}
			currValue = copy.at(i);
			tempCount = 1;
		}
	}
	if(myMode.second == 1)
	{
		myMode.first = currValue;
		myMode.second = tempCount;
	}
	return myMode;
}
template<typename T>
pair<T, int> modeUsingIterators(const vector<T>& v)
{
	vector<T> copy(v);  // O(N)
	pair<T, int> myMode;
	typename vector<T>::iterator itr, n = copy.end(); //read through typename
	
	sort(copy.begin(), copy.end()); //O(N log N)
	int tempCount = 1;
	T currValue = *copy.begin();
	myMode.second = 1;
	for(itr = copy.begin()+1; itr < n; ++itr) // O(N)
	{
		if (currValue == *itr)
			tempCount += 1;
		else
		{
			if (tempCount > myMode.second)
			{
				myMode.first = currValue;
				myMode.second = tempCount;	
			}
			currValue = *itr;
			tempCount = 1;
		}
	}
	if(myMode.second == 1)
	{
		myMode.first = currValue;
		myMode.second = tempCount;
	}
	
	return myMode;
}
template<typename T>
pair<T, int> modeUsingPointers(const vector<T>& v)
{
	vector<T> copy(v);  // O(N)
	pair<T, int> myMode;
	typename vector<T>::pointer ptr, n = copy.data() + copy.size(); //read through typename
	myMode.second = 1;
	
	sort(copy.begin(), copy.end()); //O(N log N)
	
	int tempCount = 1;
	T currValue = *copy.data();
	for(ptr = copy.data()+1; ptr < n; ++ptr) // O(N)
	{
		if (currValue == *ptr)
			tempCount += 1;
		else
		{
			if (tempCount > myMode.second)
			{
				myMode.first = currValue;
				myMode.second = tempCount;	
			}
			currValue = *ptr;
			tempCount = 1;
		}
	}
	if(myMode.second == 1)
	{
		myMode.first = currValue;
		myMode.second = tempCount;
	}
	return myMode;	
}