// CS 2336
// Jiwon Yu
// lab 44

#include <cctype>
#include <string>
#include <deque>
#include <algorithm>

using namespace std;

bool isPalindrome(string s) {
	deque<char> que;
	uint i, n = s.size();
	
	transform(s.cbegin(), s.cend(),
			  s.begin(),// write to the same location
			  [](unsigned char c) {return toupper(c); });
	
	for(i = 0; i < n; i++) {
		que.push_back(s.at(i));
	}
	
	while(que.size() > 1) {
		if (que.front() != que.back())
			return false;
		que.pop_front(); que.pop_back();
	}
	
	return true;
}