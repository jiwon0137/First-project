// CS 2336
// Jiwon Yu
// lab 38

#include <iostream>
#include <vector>

using namespace std;

ostream& operator<<(ostream& os, const vector<uint>& v);
void bucketSort(vector<uint>& v, uint numDigits)
{
	vector<vector<uint>> buckets(10);
	
	const uint BASE = 10;
	uint size = v.size();
	uint b_size = buckets[0].size();
	
	uint i, d, j, k;
	
	int div = 1, mod = 10;	
	
	for (i= 0; i< numDigits; ++i)
	{
		//1) distribution pass
		for(d = 0; d < size; d++)
			buckets[v.at(d) % mod /div].push_back(v.at(d));
		//2) gathering pass
		v.clear();
		for(j =0; j < BASE; j++)
		{
			b_size = buckets[j].size();
			for(k=0; k < b_size; k++)
			{
				v.push_back(buckets[j][k]);
			}
			buckets[j].clear();
		}
		cout << v << endl;	
		mod *= 10;
		div *= 10;
	}	
	/*
	for (i= 0; i< numDigits; ++i)
	{
		1) distribution pass ( one loop)
		
		2) gathering pass ( two nested loop)
		
		3) cout << v
	}
	return
	*/
	
}