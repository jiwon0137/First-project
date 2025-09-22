// Jiwon Yu
// CS 2336
// Lab 22

// function template prototype
template<typename T>
const T *binarySearch(const T *first, const T *last, T itemToFind)
{
	/*
	const T *middle;
	bool done = false;
	
	while(first <= last && !done)
	{
		middle = first + (last-first) / 2; // distance between them (first + last) >> 1 
		if (itemToFind == *middle)
			done = true;
		else if(itemToFind < *middle)
			last = middle - 1;
		else
			first = middle + 1;
	}
	 // make recursive
	return done ? middle : nullptr;
	*/
	const T *middle = first + (last - first) / 2;
	if (first > last)
		return nullptr;
	else if ( *middle == itemToFind)
		return middle;
	else
	{
		if ( *middle > itemToFind)
			return binarySearch(first, middle - 1, itemToFind);
		else
			return binarySearch(middle + 1, last, itemToFind);
	}
}