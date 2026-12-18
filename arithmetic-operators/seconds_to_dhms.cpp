#include <iostream>

using namespace	std;

static const struct
{
	int	DAY;
	int	HOUR;
	int	MINUTE;
} SecondsPer = {(24 * 60 * 60), (60 * 60), 60};

string	allocatStr(size_t len)
{
	string str(len, '\0');
	return (str);
}

size_t	nbrlen(unsigned long long nbr)
{
	long len;
	len = 1;
	while (nbr > 9)
	{
		nbr /= 10;
		len++;
	}
	return (len);
}

void	putDigits(string &str, size_t &pos,
               unsigned long long nb, size_t nbLen)
{
	size_t	k;

	k = 0;
	if (nb <= 9)
		str[pos++] = '0';
	while (k < nbLen)
	{
		str[pos + nbLen - 1 - k] = (nb % 10) + '0';
		nb /= 10;
		k++;
	}
	pos += nbLen;
}

unsigned long long	myFloor(double num)
{
	if (num <= 0.0)
		return (0);
	return ((unsigned long long)num);
}

size_t	calculateRequiredSize(size_t d, int h, int m, int s)
{
	size_t	result;

	result = (nbrlen(d) + 1) +
	(nbrlen(h) + 1) +
	(nbrlen(m) + 1) +
	(nbrlen(s) + 1) + 4;
	return (result);
}

string	formatSecondsToDHMS(double totalSeconds)
{
	long	hoursNumber;
	long	minutesNumber;
	long	secondsNumber;
	long	reminder;
	long	daysNumber;
	size_t	strSize;
	string	str;
	size_t	len;
	size_t	i;

	daysNumber = myFloor(totalSeconds / SecondsPer.DAY);
	reminder = (long)totalSeconds % SecondsPer.DAY;
	hoursNumber = myFloor(reminder / SecondsPer.HOUR);
	reminder = reminder % SecondsPer.HOUR;
	minutesNumber = myFloor(reminder / SecondsPer.MINUTE);
	reminder = reminder % SecondsPer.MINUTE;
	secondsNumber = reminder;

	 strSize = calculateRequiredSize(daysNumber, hoursNumber, minutesNumber, secondsNumber);
    str = allocatStr(strSize);

	i = 0;
	len = nbrlen(daysNumber);
	putDigits(str, i, daysNumber, len);
	str[i++] = ':';
	len = nbrlen(hoursNumber);
	putDigits(str, i, hoursNumber, len);
	str[i++] = ':';
	len = nbrlen(minutesNumber);
	putDigits(str, i, minutesNumber, len);
	str[i++] = ':';
	len = nbrlen(secondsNumber);
	putDigits(str, i, secondsNumber, len);
	str.resize(i);
	return (str);
}

void	askUserToEnterTotalSeconds()
{
	cout << "Enter the Total Number of Seconds: ";
}

double	getUserAnswerFromConsole()
{
	double	number;

	cin >> number;
	return (number);
}

void	printlnStr(string &str)
{
	cout << str << endl;
}

int	main()
{
	double	totalSeconds;
	string	result;

	askUserToEnterTotalSeconds();
	totalSeconds = getUserAnswerFromConsole();
	result = formatSecondsToDHMS(totalSeconds);
	printlnStr(result);
	return (0);
}
