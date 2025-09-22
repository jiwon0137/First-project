// Jiwon Yu
// CS 2336
// Lab 18

#include <iostream>
#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT
using namespace std;

// printBase32 is a recursive function that writes the base32
// representation of num to output stream os
void printBase32(int num, ostream& os)
{
	if (num != 0)// general recursive case
	{
		unsigned int unum = static_cast<unsigned int>(num);
		int lsb = getBits(unum, 0, 5); // determine the rightmost bit
			unum = unum >> 5;
		// guarantee that the msb is 0
		
		printBase32(unum, os);
		if(lsb <= 9)
			os << lsb;
		else
			os << char(lsb + 55);
	}
			
}