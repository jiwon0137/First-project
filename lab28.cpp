// CS 2336
// Jiwon Yu
// lab 28

template<typename T>
vector<Frequency<T>> distribution(const vector<T>& v)
{
	vector<Frequency<T>> myDist;
	typename vector<Frequency<T>>::iterator itr;
	typename vector<T>::const_pointer ptr, n = v.data() + v.size();
	for(ptr = v.data(); ptr < n; ++ptr)
	{
		itr = find(myDist.begin(), myDist.end(), *ptr);
		if( itr == myDist.end()) //then we didn't find *ptr in myDist
		{
			myDist.emplace_back(Frequency<T>(*ptr));
		}
		else // we found *ptr in myDist
		{
			(*itr).increment(); // or itr->increment();
		}
	}
	return myDist;
}
template<typename T>
ostream& operator<<(ostream& out, const vector<Frequency<T>>& v)
{
	typename vector<Frequency<T> >::const_iterator i,
		begin = v.begin(),
		end = v.end();
	
	for (i = begin; i < end; i++)
		out << i-> getValue() << " -> " << i->getFrequency() << '\n';
	return out;
}
template<typename T>
bool Frequency<T>::operator==(const T rhs) const // part of class members
{
	return(this->getValue() == rhs);
}
template<typename T>
bool Frequency<T>::operator< (const Frequency<T> rhs) const
{
	return (this->getFrequency() < rhs.getFrequency());
}