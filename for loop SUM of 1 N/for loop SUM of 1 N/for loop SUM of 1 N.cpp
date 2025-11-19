// for loop SUM of 1 N
#include <iostream>
using namespace std;

int main()
{
	int user_input;
	int total = 0;

	cout << "Enter limit: ";
	cin >> user_input;

	for (int count = 1; count <= user_input; count++)
	{
		cout << count << " + " << total << endl;

		total = total + count;

		cout << " = " << total << endl;
	}

	cout << "Sum = " << total << endl;
	return 0;
}