#include <iostream>

using namespace	std;

int	main()
{
	int	loanAmount;
	int	howManyMonths;
	int	monthlyInstallment;

	cout << "Please enter  loan amount: " << endl;
	cin >> loanAmount;
	cout << "How many months you need to settle the loan? Write your answer here: " << endl;
	cin >> howManyMonths;
	monthlyInstallment = loanAmount / howManyMonths;
	cout << "TotalMonths: " << monthlyInstallment << endl;
	return 0;
	
}
