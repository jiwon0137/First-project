// CS 2336
// Jiwon Yu
// lab 39

#include <string>
#include <stack>
#include <algorithm> // for transform
#include <cctype> // for toupper
#include <iostream>
#include <cstdlib>
using namespace std;

bool isPalindrome(string s)
{
	stack<char> a, b, c;
	
	uint i, size = s.size();
	
	transform(s.cbegin(), s.cend(),
                   s.begin(), // write to the same location
                   [](unsigned char c) { return toupper(c); });
				   
	for (i = 0; i < size; i++) {
		a.push(s[i]);
		b.push(s[i]);
	}
	
	for (i = 0; i < size; i++) {
		c.push(b.top());
		b.pop();
	}
	
	return (a == c ? true : false);
	
	/*
	cout << "before: s = " << s << endl;
	
	transform(s.cbegin(), s.cend(),
                   s.begin(), // write to the same location
                   [](unsigned char c) { return std::toupper(c); });
	
	cout << "after: s = " << s << endl;
	*/
	/* 1) add the chars from s to both a & b (backwards order)
	   2) sacrifice b to initialize c. Push the top of b to c
		  and then pop b. Continue until b becomes empty.
	   3) Now b is empty. a contains s backwards and c contains
		  s forwards.
	   4) If a == c, then return true; otherwise, return flase.
	*/
	
	//return true;
}