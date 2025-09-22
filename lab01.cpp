// Jiwon Yu
// CS 2336
// Lab 01

#include <iostream>
#include <string>

using namespace std;

const string ID = "Jiwon Yu - CS 2336 - Lab 01\n\n";

uint productOfDigits(uint num);

int main()
{
	uint num;

	// output ID line
	cout << ID;
	// add fist ***
	cout << ID;
	
	// read an unknown # of units from standard input_iterator
	while(cin >> num)
	{
		int i = 0;
		cout << num << " -> ";
		while(num != productOfDigits(num)){
			cout << productOfDigits(num);
			num = productOfDigits(num);
			
			if(num != productOfDigits(num))
				cout << " -> ";
			i++;
		}

		cout << " persistence = " << i << endl;
	}
	return 0;
}

uint productOfDigits(uint num)
{
	uint digit, product;
	
	product = (num == 0) ? 0 : 1;
	
	while(num != 0)
	{
		// Step 1: compute the rightmost digit of num
		digit = num % 10;
		
		// Step 2: incorporate the right most digit of num into product
		product = product * digit;
		
		// Step 3: eliminate the rightmost digit from num
		num = num / 10;
	}
	return product;
}