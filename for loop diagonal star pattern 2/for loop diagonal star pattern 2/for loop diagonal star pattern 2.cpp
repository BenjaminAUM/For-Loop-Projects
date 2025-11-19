// for loop diagonal star pattern 2
#include <iostream>
using namespace std;

int main()
{
	for (int row = 1; row <= 5; row++)      //number of rows from 1-5
	{
		for (int column = 5; column >= 1; column--)    //number of columns starting at 5 and ending at 1
		{
			if (row == column || row + column == 6)      //checks if row and column are equal to each other, or both add to 6
			{
				cout << "*";          //if row and column are equal or add to 6 prints *
			}
			else
			{
				cout << " ";          //if row and column are not equal or don't add to 6 prints "space"
			}
		}
		cout << endl;
	}
	return 0;
}