#include <iostream>

using namespace	std;

int	main()
{
	float	billValue;
	float	totalBill;

	cout << "Enter the value of bill" << endl;
	cin >> billValue;

	totalBill = billValue * 1.1;
	totalBill *= 1.16; 
	cout << "Total Bill = " << totalBill << endl;
	return 0; 
}
