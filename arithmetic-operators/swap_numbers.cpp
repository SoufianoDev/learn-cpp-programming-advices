#include <iostream>

using namespace std;

int	main()
{
	int	num1;
	int	num2;
	int	tmp;

	cout << "Enter Num1:\n";
	cin >> num1;
	cout <<  "Enter Num2\n";
	cin >> num2;

	tmp = num2;
	num2 = num1;
	num1 = tmp;

	cout << "Num1 = " << num1 << endl;
	cout << "Num2 = " << num2 << endl;
	return 0;
}
