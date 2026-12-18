#include <iostream>

using namespace	std;

int	main()
{
	float	totalBill;
	float	cashPaid;
	float	remainder;

	cout << "Enter Total Bill: ";
	cin >> totalBill;
	cout << totalBill << "$" << "\n\n";
	cout << "Total bill is " << totalBill << "$," << " Can you pay please?" << endl;
	cin >> cashPaid;

	remainder = cashPaid - totalBill;

	cout << "\nTotal Bill = "  << remainder << "$" << endl;
	return 0;
}
