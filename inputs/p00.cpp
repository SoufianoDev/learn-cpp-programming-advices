#include <iostream>

using namespace	std;

int	main()
{
	const string	line = "***************************************************";

	string	name;
	string	city;
	string	country;
	short	age;
	float	monthlySalary;
	float	yearlySalary;
	char	gender;
	bool	married;

	cout << "Enter Your Name:\n";
	cin >> name;
	cout <<  "Enter Your Age:\n";
	cin >> age;
	cout << "Ente Your City:\n";
	cin >> city;
	cout << "Enter Your Country:\n";
	cin >> country;

	cout << "Enter Your Monthly Salary:\n";
	cin >> monthlySalary;

	cout << "Enter Your Gender:\n";
	cin >> gender;
	cout << "Are You Married? Please Answer With \"true\" or \"false\" :\n";
	cin >> married;

	cout << endl;	
	cout << line << endl;
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "City: " << city << endl;
	cout << "Country: " << country << endl;
	cout << "Monthly Salary: " << monthlySalary << endl;
	cout << "Yearly  Salary: " << monthlySalary * 12 << endl;

	cout << "Gender: " << gender  << endl;
	cout << "Married: " << married << endl;
	cout << line << endl;
	return 0;
}
