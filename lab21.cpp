// Jiwon Yu
// CS 2336
// Lab 21

// function template prototype
template<typename T>
const T *linearSearch(const T *array, int n, T itemToFind)
{
	/*const T *ptr, *const endptr = array + n;
	
	for (ptr = array; ptr < endptr; ptr++)
		if(*ptr == itemToFind)
			return ptr;
		
	return nullptr;
	*/
	if (n == 0)
		return nullptr;
	else if (*array == itemToFind)
		return array;
	else
		return linearSearch(array+1, n-1, itemToFind);
}