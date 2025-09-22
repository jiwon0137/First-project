// CS 2336
// Jiwon Yu
// lab 42

#include <cctype>
#include <string>
#include <stack>
#include <queue>
#include <algorithm>

using namespace std;

bool isPalindrome(string s)
{
	stack<char> stk;
	queue<char> que;
	
	uint i, n = s.size();
	transform(s.cbegin(), s.cend(),
			  s.begin(),// write to the same location
			  [](unsigned char c) {return toupper(c); });
	
	
	//transform(str.begin(), str.end(), str.begin(), static_cast<int (*)(int)>(toupper));
	
	for(i = 0; i < n; i++) {
		stk.push(s.at(i));
		que.push(s.at(i));
	}
	
	for(i = 0; i < n; i++) {
		if (que.front() != stk.top())
			return false;
		que.pop(); stk.pop();
	}
	
	return true;
}