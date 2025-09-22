// CS 2336
// Jiwon Yu
// lab 43

#include <cmath>
#include <queue>

using namespace std;

void bucketSort(vector<uint>& v, uint numDigits)
{
	vector<queue<uint>> buckets;
	
	/*
	cout << "In bucketSort" << endl;
	cout << v;
	cout << "Ready to return to calling program" << endl;
	*/
	uint size = v.size(), i, r, j, num;
	buckets.resize(10);
	const uint BASE = 10;
	for (i= 0; i< numDigits; ++i)
	{
		//1) distribution pass
		for(j = 0; j < size; j++)
		{
			num = (v[j] / static_cast<uint>(pow(10,i))) % 10;
			buckets[num].push(v[j]);
		}
		v.clear();
		//2) gathering pass
		for(r =0; r < BASE; r++)
		{
			while(!buckets[r].empty())
			{
				v.emplace_back(buckets[r].front());
				buckets[r].pop();
			}
		}
	}
	
	
}