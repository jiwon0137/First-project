// CS 2336
// Jiwon Yu
// lab 33

template <typename T>
void shellSort(vector<T>& v)
{

	int i = 0, k, n = v.size();
	
	for (k = 1; k <= n / 9; k = 3 * k + 1)
	{}
	
	while (k > 1) {
		for (i = 0; i < n; ++i) {
			vector<T> sublist;
			
			int j = 0;
			
			for (j = i + j * k; j < n; j = j + k) {
				sublist.emplace_back(v[j]);
			}
			
			insertionSort(sublist);
			
			int l = 0;
			int m = 0;
			for (l = i + l * k; l < n; l = l + k) {
				v[l] = sublist[m];
				m++;
			}
		
		}
		k /= 3;
	}
	// k is equal to 1; call the insertion sort one final time
	insertionSort(v);
	/*
	calculate k using the formula
	for (k =1; k<= n/9; k = 3 * k + 1)
	{}
	while(k > 1)
	{
		loop i = 0, 1, 2, ..., (k-1)
		{
			vector<T> sublist;
			
			Loop j = i + 0k, i + 1k, i+ 2k, i+3k, ...
			{
				sublist.emplace_back(v[j]);
			}
			
			insertionSort(sublist);
			
			Loop j = i + 0k, i + 1k, i+ 2k, i+3k, ...
			{
				v[j] = sublist[l];
			}
			1. into
			2. sort
			3. take sorted value
		}
		k = k / 3;
	}*/

}