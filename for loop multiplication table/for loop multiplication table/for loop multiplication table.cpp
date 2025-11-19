// for loop multiplication table
#include <iostream>
using namespace std;

int main()
{
	for (int row = 1; row <= 5; row++)      //number of rows, starting at 1 ending at 5
	{
		for (int multiply = 1; multiply <= 10; multiply++)   //used to multiply row from 1 to 10 times
		{
			cout << row * multiply << "\t";      //prints product seperated with spaces
		}
		cout << endl;
	}
	return 0;
}