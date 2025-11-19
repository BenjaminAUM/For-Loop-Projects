// for loop print 1 to n
#include <iostream>
using namespace std;

int main()
{
	int user_input;

	cout << "Enter a number: ";
	cin >> user_input;

	for (int count = 1; count <= user_input; count++)
	{
		cout << count << "\t";
	}
	return 0;
}