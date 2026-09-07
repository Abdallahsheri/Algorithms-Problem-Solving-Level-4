#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #04 Number Of Days- Hours- Minutes- Second In A Year

short ReadYear()
{
	short Year;
	cout << "Please Enter The Year : ";
	cin >> Year;
	return Year;
}

bool IsLeapYear(short Year)
{
	return (Year % 4 == 0 && !Year % 100 == 0) || (Year % 400 == 0);
}

short NumberOfDaysInAYear(short Year)
{
	return (IsLeapYear) ? 366 : 365;
}

int NumberOfHoursInAYear(short Year)
{
	return NumberOfDaysInAYear(Year) * 24;
}

int NumberOfMinutesInAYear(short Year)
{
	return NumberOfDaysInAYear(Year) * 60;
}

int NumberOfSecondsInAYear(short Year)
{
	return NumberOfMinutesInAYear(Year) * 60;
}

int main()
{
	short Year = ReadYear();

	cout << "Number Of Days In Year [" << Year << "] Is "
		<< NumberOfDaysInAYear(Year) << " Days\n";
	cout << "Number Of Minutes In Year[" << Year << "] Is "
		<< NumberOfMinutesInAYear(Year) << " Minutes\n";
	cout << "Number Of Seconds In Year [" << Year << "] Is "
		<< NumberOfSecondsInAYear(Year) << " Seconds\n";
	return 0;
}


