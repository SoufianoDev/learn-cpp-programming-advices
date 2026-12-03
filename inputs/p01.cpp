#include <iostream>

using namespace	std;

int	main()
{
	int	a;
	int	b;
	int 	c;
	int	sum;

	cout <<"Enter The First Number:\n";
	cin >> a;

	cout << "Enter The Second Number:\n";
	cin >> b;

	cout << "Enter The Third Number:\n";
	cin >> c;

	sum = a + b + c;
	cout << endl;
	cout << a << " +" << endl;
	cout << b << " +" << endl;
	cout << c << endl << endl;
	cout << "_________________________________________________________\n\n";
	cout << "Total: " << sum << endl;
	return 0;
}
