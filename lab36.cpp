// CS 2336
// Jiwon Yu
// lab 36

#include <lab36.h>
#include <string>
#include <iomanip>
// Overloaded output operator - displays the two-dimensional matrix
// data of spiral row-by-row to output stream out.  The columns of
// the display should align on the right, and there should be one
// space separating the columns.  The columns should all be of the
// same width, equal to the width of the largest element.
/*friend*/ ostream& operator<<(ostream& out, const Spiral& spiral)
{
	int width = to_string(spiral.data.rows() * spiral.data.rows()).length();
	for(int i = 0; i< spiral.data.rows(); ++i)
	{
		for(int j = 0; j < spiral.data.cols(); ++j)
		{
			out << setw(width) << spiral.data[i][j];
		if( j < spiral.data.rows() - 1)
		{
			out << ' ';
		}
		else
			out << endl;
		}
	}
	return out;
}
// Member function Initialize resizes the two-dimensional matrix
// data to be n rows by n columns and then initializes each element
// to 0
void Spiral::initialize(int n)
{
	data.resize(n, n);
	
	for(int i = 0; i< data.rows(); ++i)
	{
		for(int j = 0; j < data.cols(); ++j)
			data[i][j] = 0;
	}
}
// Populates the two-dimensional matrix data as described in the lab
// handout
void Spiral::build()
{
	int r = -1, c = -1, n = this->data.rows(), k = 1;
	
	while (k <= n*n) {
		// Go East
		++r; ++c;
		while (c < n && this->data[r][c] == 0) {
			data[r][c] = k;
			++k;
			++c;
		}
		
		// Go South
		++r; --c;
		while (r < n && this->data[r][c] == 0) {
			data[r][c] = k;
			++k;
			++r;
		}
		
		// Go Weast
		--r; --c;
		while (c >= 0 && this->data[r][c] == 0) {
			data[r][c] = k;
			++k;
			--c;
		}
		
		// Go North
		--r; ++c;
		while (r >= 0 && this->data[r][c] == 0) {
			data[r][c] = k;
			++k;
			--r;
		}
	}

}
