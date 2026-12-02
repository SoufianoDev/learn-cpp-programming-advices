#include <iostream>
#include <iomanip>

using namespace	std;

int	main()
{
	const string	line = "***************************************************";

	string	name = "Soufiano";
	string	city =  "Laayoune";
	string	country = "Morocco";
	int	age = 21;
	float	monthlySalary =  500000.00;
	double	yearlySalary = (double) monthlySalary * 12.0;
	char	gender = 'M';
	bool	married = false;
	
	cout << line << endl;
	cout << "Name: " << name << endl;
	cout << "Age: " << age << endl;
	cout << "City: " << city << endl;
	cout << "Country: " << country << endl;
	
	cout << fixed << setprecision(2);
	cout << "Monthly Salary: " << monthlySalary << endl;
	cout << "Yearly  Salary: " << yearlySalary << endl;

	cout << "Gender: " << gender  << endl;
	cout << "Married: " << married << endl;
	cout << line << endl;
	return 0;
}
