// Jiwon Yu
// CS 2336
// Lab 13

#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT
#include <cstdlib>
int countOneBits(int num)
{
	if (num == 0) // base case
	{
		return 0;
	}
	else // general recursive case
	{
		int lsb = getBit(num, 0); // determine the rightmost bit
		num = num >> 1;
		// guarantee that the msb is 0
		num = setBit(num, sizeof(int) * CHAR_BIT - 1, 0);
		return lsb + countOneBits(num);
	}
}
