// CS 2336
// Jiwon Yu
// lab 34
#include <vector>

template <typename T>
void miniVector<T>::insert(int i, const T& item)
// insert item at idex i in the vector.
// Precondtition vector is not empty and 0 <= i <= vSize.
// Postcondition the vector size increases by 1.
{
	/*
	Step 1: push_back(item)
	Step 2: Move/shift elements to create room at index id
	Step 3: Insert item at vArr[i]
	*/
	if  (empty() && i != 0)
		throw underflowError("miniVector insert(): vector empty");
	if (i < 0 || i > vSize)
		throw indexRangeError("miniVector insert(): index range error", i, vSize);
	
	push_back(item);
	
	// Loop to move the existing elements to create an open spot at indext 1
	for (int x = vSize; x >= i ; --x) // ++x x++
	{
		vArr[x+1] = vArr[x];
	}
	vArr[i] = item;
}

template <typename T>
void miniVector<T>::erase(int i)
// erase the item at index i in the vector.
// Precondition vector is not empty and 0 <= i < vSize.
// Postcondition the vector size decreases by 1.
{
	/*
	Step 1: move/shift the elements
	Step 2: call pop_back() or reduce vSize by 1
	*/
	if  (vSize == 0)                       //change those arrays
		throw underflowError("miniVector erase(): vector empty");
	if (i > 0 || i >= vSize)
		throw indexRangeError("miniVector erase(): index range error", i, vSize);
	
	for (int x = 0; x < vSize - 1; ++x) // ++x x++
	{
		vArr[x] = vArr[x+1];
	}
	pop_back();
}