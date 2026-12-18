#include <iostream>

using namespace std;

int main()
{
	const float PI = 3.14;
	float	a;
	float	b;
	float	area;

	cout << "Please enter value of \"a\":\n";
	cin >> a;
	cout << "Please enter value of \"b\":\n";
	cin >>  b;
	area = (PI * b * b / 4) * ((2 * a - b) / (2  * a + b));
	cout << "Area = " << area << endl;
	return 0;
}
