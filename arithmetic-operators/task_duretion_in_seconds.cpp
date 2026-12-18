#include <iostream>
#include <cstdio>

using namespace	std;

int	main()
{
	int numberOfDays;
	short numberOfHours;
	short numberOfMinutes;
	short numberOfSeconds;
	float totalSeconds;

	cout << "Enter number of days: ";
	cin >> numberOfDays;
	cout << "Enter number of hours: ";
	cin >> numberOfHours;
	cout <<  "Enter number of minutes: ";
	cin  >> numberOfMinutes;
	cout << "Enter number  of seconds: ";
	cin >> numberOfSeconds;

	totalSeconds = ((float) numberOfDays * 24 * 60 * 60)
			+ ((float) numberOfHours * 60  * 60)
			+ ((float) numberOfMinutes * 60)
			+ (float) numberOfSeconds;

	printf("Total Seconds = %.3f", totalSeconds);
	return 0;
}
