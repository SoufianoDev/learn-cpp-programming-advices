#include <iostream>

using namespace	std;

int	main()
{
	int	pennies;
	int	nickels;
	int	dimes;
	int	quarters;
	int	dollars;
	int	totalPennies;
	float	totalDollars;

	cout << "Please enter the total number of Pennies:" << endl;
	cin >> pennies;
	cout << "Please enter the total number of Nickels:" << endl;
	cin >>  nickels;
	cout << "Please enter the total number of Dimes:"  << endl;
	cin >> dimes;
	cout << "Please enter the total number of Quarters:" << endl;
	cin >> quarters;
	cout << "Please enter the total number of Dollars:"  <<  endl;
	cin >> dollars;

	
	totalPennies = pennies * 1 +
			nickels	* 5 +
			dimes * 10 +
			quarters * 25 +
			dollars * 100;

	totalDollars = (float) totalPennies / 100;

	cout << "TotalPennies = " << totalPennies << endl;
	cout << "TotalDollars = " << totalDollars << endl;
	return 0;
}
