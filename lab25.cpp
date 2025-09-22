// CS 2336
// Jiwon Yu
// lab 25

template<typename U>
/*friend*/ ostream& operator<<(ostream& output, const Accumulator<U>& obj)
{
	output << obj.getTotal;
	return output;
}
template<typename T>
Accumulator<T>::Accumulator(const T& value /*= T()*/)    // constructor
{
	total = value;
}
// access and update functions
template<typename T>
T Accumulator<T>::getTotal() const                   // return total
{
	return total;
}
template<typename T>
void Accumulator<T>::addValue(const T& value)        // add (+) value to total
{
	total = total + value;
}