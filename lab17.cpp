// Jiwon Yu
// CS 2336
// Lab 17

#include <iostream>
#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT
using namespace std;

// printHexadecimal is a recursive function that writes the hexadecimal
// representation of num to output stream os
void printHexadecimal(int num, ostream& os)
{
	if (num != 0)// general recursive case
	{
		unsigned int unum = static_cast<unsigned int>(num);
		int lsb = getBits(unum, 0, 4); // determine the rightmost bit
			unum = unum >> 4;
		// guarantee that the msb is 0
		
		printHexadecimal(unum, os);
		if(lsb <= 9)
			os << lsb;
		else
			os << char(lst + 55);
	}

}