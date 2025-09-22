// Jiwon Yu
// CS 2336
// Lab 14

#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <bits.h> // for getBit and setBit
#include <climits> // for CHAR_BIT

using namespace std;

// printBinary is a recursive function that writes the binary
// representation of num to output stream os
void printBinary(int num, ostream& os)
{

	if (num != 0)// general recursive case
	{
		int lsb = getBit(num, 0); // determine the rightmost bit
		num = num >> 1;
		// guarantee that the msb is 0
		num = setBit(num, sizeof(int) * CHAR_BIT - 1, 0);
		printBinary(num, os);
		os << lsb;
	}
}