// for loop number patterns
#include <iostream>
using namespace std;

int main()
{
	for (int row = 1; row <= 4; row++)
	{
		for (int column = 1; column <= row; column++)
		{
			cout << "" << column << "\t";
		}
		cout << endl;
	}
	return 0;
}