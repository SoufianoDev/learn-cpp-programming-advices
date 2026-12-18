#include <iostream>

using namespace std;

int	main()
{
	short	mark1;
	short	mark2;
	short	mark3;
	short	avg;

	cout << "Please enter the number of Mark1:\n";
	cin >> mark1;
	cout << "Please enter the number of Mark2:\n";
	cin >> mark2;
	cout << "Please enter the number of Mark3\n";
	cin >> mark3;

	avg = (mark1 + mark2 + mark3) / 3;
	cout << "Average = " << avg << endl;
	return 0;	
}
