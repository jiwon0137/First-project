// Jiwon Yu
// CS 2336
// Lab 16

#include <iostream>
#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT
using namespace std;

// printOctal is a recursive function that writes the octal
// representation of num to output stream os
void printOctal(int num, ostream& os)
{
	if (num != 0)// general recursive case
	{
		unsigned int unum = static_cast<unsigned int>(num);
		int lsb = getBits(unum, 0, 3); // determine the rightmost bit
			unum = unum >> 3;
		// guarantee that the msb is 0
		printOctal(unum, os);
		os << lsb;
	}
}