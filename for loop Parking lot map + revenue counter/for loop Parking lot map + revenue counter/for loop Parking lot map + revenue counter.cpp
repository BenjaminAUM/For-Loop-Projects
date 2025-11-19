// for loop Parking lot map + revenue counter
#include <iostream>
using namespace std;

int main()
{
	int regular_rate, ev_rate, handicap_rate, rows, columns;
	int ev_count = 0, occupied_ev = 0;
	int handicap_count = 0, occupied_handicap = 0;
	int regular_count = 0, occupied_regular = 0;
	int total = 0;
	const int total_rows = 3;
	const int total_columns = 3;
	
	;

	cout << "===================================" << endl;
	cout << "Enter the rates (regular): ";           //User input for price of Regular 
	cin >> regular_rate;
	cout << "Enter the rates ( ev ): ";              //User input for price of EV
	cin >> ev_rate;
	cout << "Enter the rates (handicap): ";          //User input for price of Handicap
	cin >> handicap_rate;
	cout << "Enter 4 occupied spots (row col): \n";  //User inputs spots already occupied
	int rows_1, rows_2, rows_3, rows_4, columns_1, columns_2, columns_3, columns_4;
	cin >> rows_1 >> columns_1;
	cin >> rows_2 >> columns_2;
	cin >> rows_3 >> columns_3;
	cin >> rows_4 >> columns_4;
	cout << "===================================" << endl;


	cout << "Legend: E=EV, H=Handicap, X=Occupied, .=Free" << endl;

	for (int row = 1; row <= total_rows; row++)
	{
		for (int column = 1; column <= total_columns; column++)
		{
			char spot_type;
			if (column == 3)   //Defines if a spot is Handicap, regular or EV
			{
				spot_type = 'E';
				ev_count = ev_count + 1;
			}
			else if (row == 1)
			{
				spot_type = 'H';
				handicap_count = handicap_count + 1;
			}
			else
			{
				spot_type = '.';
				regular_count = regular_count + 1;
			}
			bool occupied = 
				(row == rows_1 && column == columns_1) ||
				(row == rows_2 && column == columns_2) || 
				(row == rows_3 && column == columns_3) || 
				(row == rows_4 && column == columns_4);

			if (occupied)   //Should check if spots are already occupied
			{
				cout << "X ";
				if (spot_type == 'E')
				{
					occupied_ev = occupied_ev + 1;
					total += ev_rate;
				}
				else if (spot_type == 'H')
				{
					occupied_handicap = occupied_handicap + 1;
					total += handicap_rate;
				}
				else
				{
					occupied_regular = occupied_regular + 1;
					total += regular_rate;
				}
			}
			else
			{
				cout << spot_type << " ";   //If spots are not occupied prints (E, H or .)
			}
		}
		cout << endl;
	}

	
	cout << "====Summary====" << endl;
	cout << "EV spots: " << ev_count << "(occupied " << occupied_ev << ")" << endl;
	cout << "Handicap: " << handicap_count << "(occupied " << occupied_handicap << ")" << endl;
	cout << "Regular : " << regular_count << "(occupied " << occupied_regular << ")" << endl;
	cout << "Revenue : " << total << endl;
	cout << "===============" << endl;
	return 0;
}