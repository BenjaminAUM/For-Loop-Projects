// for loop Average of n numbers
#include <iostream>
using namespace std;

int main()
{
	int user_input;
	int total = 0;
	double average;

	cout << "Enter a number: ";
	cin >> user_input;

	for (int count = 1; count <= user_input; count++)
	{
		cout << count << " + " << total << endl;
		total = total + count;
		cout << " = " << total << endl;
	}
	
	average = (double)total / user_input;
	
	cout << "Average = " << average << endl;
	return 0;

	
}
