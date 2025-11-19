// for loop chocolate factory production display
#include <iostream>
using namespace std;

int main()
{
	int rows, columns;
	int dark = 0, white= 0, milk = 0, total = 0;

	cout << "==========================" << endl; 
	cout << "Enter number of rows: ";         //User inputs how many rows of chocolate
	cin >> rows;
	cout << "Enter number of columns: ";      //User inputs how many columns of chocolate
	cin >> columns;
	cout << "==========================" << endl;

	cout << endl;
	cout << "===================================================" << endl;
	cout << "Chocolate Production Tray (D=Dark, M=Milk, W=White): " << endl;
	cout << "===================================================" << endl;

	for (int row = 1; row <= rows; row++)
	{
		for (int column = 1; column <= columns; column++)
		{
			if (column % 2 == 0)
			{
				cout << "D\t";
				dark = dark + 1;
			}
			//Should print "D" if column divided by 2 = 0
			else if (row % 2 == 0 && column % 2 != 0)   
			{
				cout << "M\t";     
				milk = milk + 1;            
			}
			/* Should print "M" if row divided by 2 = 0
			and column divided by 2 does not = 0*/
			else
			{
				cout << "W\t";
				white = white + 1;
			}
			//Should print W if neither if statements are true
		}
		cout << endl;
	}
	total = dark + milk + white;

	cout << "======Summary======" << endl;
	cout << "Dark Chocolates: " << dark << endl;
	cout << "Milk Chocolates: " << milk << endl;
	cout << "White Chocolates: " << white << endl;
	cout << "Total Chocolates: " << total << endl;
	cout << "===================" << endl;

	return 0;
}