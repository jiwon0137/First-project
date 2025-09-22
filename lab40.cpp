// CS 2336
// Jiwon Yu
// lab 40

#include <string>
#include <stack>

using namespace std;

bool isNestedCorrectly(string s)
{
	stack<char> delimiters;
	uint n = s.size();
	
	for (uint i = 0; i < n; i++) {
		switch(s[i]) {
			case '(':
			case '[':
			case '{':
				delimiters.push(s[i]);
				break;
			case ')':
				if (delimiters.size() == 0)
					return false;
				else if (delimiters.top() == '(')
					delimiters.pop();
				break;
			case ']':
				if (delimiters.size() == 0)
					return false;
				else if (delimiters.top() == '[')
					delimiters.pop();
				break;
			case '}':
				if (delimiters.size() == 0)
					return false;
				else if (delimiters.top() == '{')
					delimiters.pop();
				break;
			default:
				break;
		}
	}
	
	return (delimiters.size() > 0 ? false : true);
}