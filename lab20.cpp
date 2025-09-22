// Jiwon Yu
// CS 2336
// Lab 20

// function template prototypes
template<typename T>
void mySwap(T& first, T& second)
{
	T temp;
	
	temp = first;
	first = second;
	second = temp;

}
template<typename T>
void bubbleSort(T *array, int n)
{
	/*mySwap(*array, *(array + (n+1)));
	return ;*/
	int i;
	bool isSwapped = false;
	
	for(i=0; i< n-1; ++i)
	{
		if(*(array+i) > *(array+i+1))
		{
			mySwap(*(array+ i), *(array + i + 1));
			isSwapped = true;
	}
	}
			// change this to recursive
	if (isSwapped)
	{
		bubbleSort(array, n-1);
	}
}