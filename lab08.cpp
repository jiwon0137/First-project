// Jiwon Yu
// CS 2336
// Lab 08

#include <lab08.h>
// overloaded output operator for printing IntegerSet set to
// output stream out
/*friend*/ ostream& operator<<(ostream& out, const IntegerSet& set)
{
      if(set.cardinality() == 0)
         out << static_cast<char>(216) << endl;
      else
      {
      out << '{';
      
      int c = set.cardinality();
         for (uint i = 0; i < N;++i)
         {
            if(set.isMember(i))
            {
				c--;
				if(c == 0)
					out << i;
				else
					out << i << ',';
            }
         }
      out << '}' << endl;
      }
   return out;      
}  

IntegerSet IntegerSet::operator+(uint e) const   
{
   IntegerSet temp(*this);
   
   if (isValid(e) && !isMember(e))
   {
      uint myWord = bitVector[word(e)];
      int myN = bit(e);
      uint myV = 1;
      
      temp.bitVector[word(e)] = setBit(myWord, myN, myV);
   }   
   return temp;
}
IntegerSet IntegerSet::operator-(uint e) const
{
   IntegerSet temp(*this);
   
   if (isValid(e) && isMember(e))
   {
      uint myWord = bitVector[word(e)];
      int myN = bit(e);
      uint myV = 0;
	  
      temp.bitVector[word(e)] = setBit(myWord, myN, myV);   
   }   
   return temp;
}
IntegerSet IntegerSet::operator-() const        
{
   IntegerSet myComplement;
   
	for (uint e = 0; e < N; e++)
      {
         if(!this->isMember(e))
            myComplement = myComplement + e;
      }
   
   return myComplement;
}
IntegerSet& IntegerSet::operator=(const IntegerSet& rhs)
{
   if(this != &rhs)
   {
		for (uint e = 0; e < N; ++e)
      {
		uint myWord = bitVector[word(e)];
		int myN = bit(e);
		uint myV;       
	  
         if (rhs.isMember(e))
            myV = 1;
         else
            myV = 0;
		
         this->bitVector[word(e)] = setBit(myWord, myN, myV);
	  }
   }
	return *this;
}