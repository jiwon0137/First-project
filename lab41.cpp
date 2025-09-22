// CS 2336
// Jiwon Yu
// lab 41

#include <iostream>
#include <cctype>
#include <stack>
#include <string>

using namespace std;
bool hasPrecedenceGreaterThanOrEqualTo(char operator1, char operator2);
// Function infix2Postfix accepts an infix expression and converts to the
// equivalent postfix expression. The postfix expression is written to
// ostream out.
void infix2Postfix(string infix, ostream& out)
{
	stack<char> postfix;
	uint n = infix.size();
	
	for(uint i = 0; i < n; i++) {
		if (isspace(infix[i]))
			continue;
		else if (infix[i] == '(')
			postfix.push(infix[i]);
		else if (isupper(infix[i]))
			out << infix[i] << ' ';
		else if (infix[i] == '+' || infix[i] == '-' || infix[i] == '*' || infix[i] == '/') {
			while (!postfix.empty()
			&& postfix.top() != '(' 
			&& (hasPrecedenceGreaterThanOrEqualTo(postfix.top(),infix[i]))){ //infix (input) , postfix(stack)
				out << postfix.top() << ' ';
				postfix.pop();
			}
			postfix.push(infix[i]);
		}
		else {
			while (postfix.top() != '(') {
				out << postfix.top() << ' ';
				postfix.pop();
				if (postfix.empty()) 
				{ 
					out << "error\n"; 
				}
			}
			if (!postfix.empty())
				postfix.pop();
		}
	}
	
	while (!postfix.empty()) {
		out << postfix.top() << ' ';
		postfix.pop();
	}
}

// Function hasPrecedenceGreaterThanOrEqualTo accepts two character
// parameters, each representing an arithmetic operator (+, -, *, /).
// The function returns true if operator1 has precedence greater than 
// or equal to operator2 and false otherwise.
bool hasPrecedenceGreaterThanOrEqualTo(char operator1, char operator2)
{
	if((operator1 == '+' || operator1 == '-')&&(operator2 == '*' || operator2 == '/'))
		return false;
	else
		return true;
}