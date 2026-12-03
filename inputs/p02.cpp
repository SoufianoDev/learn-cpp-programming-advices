#include <iostream>

using namespace	std;

int	main()
{
	int	yourAge;
	int	yourAgeAfterFiveYears;

	cout << "Enter Your Age:\n";
	cin >> yourAge;

	yourAgeAfterFiveYears = yourAge + 5;
	cout << "\nAfter 5 years you will be" << " " << yourAgeAfterFiveYears << " " << "years old.\n";
	return  0;
}

