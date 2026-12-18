#include <iostream>

using namespace	std;

int	main()
{
	const float PI = 3.14;
	float	a;
	float	area;	

	cout << "Please enter value of \"a\":\n";
	cin >> a;
	area = (PI * (a * a)) / 4;
	cout << "Area = " <<  area << endl;
	return 0;
}
