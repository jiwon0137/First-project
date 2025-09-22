// Jiwon Yu
// CS 2336
// Lab 15

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT
using namespace std;
// printQuaternary is a recursive function that writes the quaternary
// representation of num to output stream os
void printQuaternary(int num, ostream& os)
{

	if (num != 0)// general recursive case
	{
		unsigned int unum = static_cast<unsigned int>(num);
		int lsb = getBits(unum, 0, 2); // determine the rightmost bit
			unum = unum >> 2;
		// guarantee that the msb is 0
		unum = setBits(unum, sizeof(int) * CHAR_BIT - 1, 2, 0);
		printQuaternary(unum, os);
		os << lsb;
	}
	
}