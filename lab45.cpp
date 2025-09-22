// CS 2336
// Jiwon Yu
// lab 45

#include <cmath>
#include <lab45.h>


using namespace std;

BigInt::BigInt() : BigInt("0"){                                     // constructor digits = 0

}

BigInt::BigInt( int num ) : BigInt(to_string(num)) {                            // constructor digits = num
}

BigInt::BigInt( const string str ) {                   // constructor digits = str

	if(isInt(str)){
		string::const_reverse_iterator ritr, end = str.crend();
		sign = POSITIVE;
		
		for (ritr = str.crbegin(); ritr < end; ++ritr)
		{
			if(isspace(*ritr))
				continue;
			else if(isdigit(*ritr))
				digits.emplace_back(*ritr);
			else if(*ritr == '-')
				sign = NEGATIVE;
		}
		
		while(!digits.empty() && digits.back() == '0')
			digits.pop_back();
		if(digits.empty())
		{
			sign = ZERO;
			digits.emplace_back('0');
		}
	}
	else
	{
		sign = ZERO;
		digits.emplace_back('0');
	}
}

BigInt::BigInt( const BigInt& other ) {                // copy constructor
	sign = other.sign;
	digits = other.digits;
}

bool BigInt::operator==( const BigInt& rhs ) const {   // Equality
	return sign == rhs.sign && digits == rhs.digits;
}

bool BigInt::operator< ( const BigInt& rhs ) const {   // Less Than
	
	if(sign < rhs.sign)
		return true;
	if(sign > rhs.sign)
		return false;
	if(sign ==1 && rhs.sign == 1)
		return false;
	
	if(sign == 2 && rhs.sign == 2)
	{
		if(digits.size() < rhs.digits.size())
			return true;
		if(digits.size() > rhs.digits.size())
			return false;
		
		uint sameDigits = 0;
		deque<char>::const_reverse_iterator itr, rhsItr, end =digits.crend(), rhsEnd = rhs.digits.crend();
		
		for(itr = digits.crbegin(), rhsItr = rhs.digits.crbegin(); itr < end, rhsItr < rhsEnd; ++itr, ++rhsItr)
		{
			if(*itr == *rhsItr)
			{
				++sameDigits;
				continue;
			}
			if(*itr < *rhsItr)
				return true;
			if(*itr > *rhsItr)
				return false;
		}
		if (sameDigits == digits.size())
			return false;
	}
	if (sign == 0 && rhs.sign == 0)
	{
		if(digits.size() < rhs.digits.size())
			return false;
		if(digits.size() > rhs.digits.size())
			return true;
		
		uint sameDigits = 0;
		deque<char>::const_reverse_iterator itr, rhsItr, end =digits.crend(), rhsEnd = rhs.digits.crend();
		
		for(itr = digits.crbegin(), rhsItr = rhs.digits.crbegin(); itr < end, rhsItr < rhsEnd; ++itr, ++rhsItr)
		{
			if(*itr == *rhsItr)
			{
				++sameDigits;
				continue;
			}
			if(*itr > *rhsItr)
				return true;
			if(*itr < *rhsItr)
				return false;
		}
		if (sameDigits == digits.size())
			return false;
	}
	
	cout << "error" << endl;
	return false;
}