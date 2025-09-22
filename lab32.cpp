// CS 2336
// Jiwon Yu
// lab 32

template <typename T>
void exchangeSort(vector<T>& v)
{
	T *ptrA, *ptrB, *ptrBegin = v.data();
	int size = v.size();
	
	for (ptrA = ptrBegin; ptrA - ptrBegin < size; ptrA++)
		for (ptrB = ptrA+1; ptrB - ptrBegin < size; ptrB++)
			if (*ptrB < *ptrA) { swap(*ptrA, *ptrB); }
}