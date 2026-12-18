#include <iostream>

using namespace	std;

int	main()
{
	const float PI = 3.14;
	float 	l;
	float	area;

	cout <<  "Please enter value of \"a\":\n";
	cin >> l;
	area = (l * l) /  (4 * PI);
	cout << "Area = " << area << endl;
	return  0;
}
