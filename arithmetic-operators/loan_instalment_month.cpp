#include <iostream>

using namespace	std;

int	main()
{
	int	loanAmount;
	int	monthlyInstalment;
	int	totalMonths;

	cout << "Please enter loan amount :" << endl;
	cin >> loanAmount;
	cout << "Please enter monthly instalment :" << endl;
	cin >> monthlyInstalment;
	totalMonths = loanAmount / monthlyInstalment;
	cout << totalMonths << " Months"  << endl;
	return 0;
}
