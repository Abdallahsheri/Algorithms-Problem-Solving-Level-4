#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #05 Number Of Days- Hours- Minutes- Second In A Month

short ReadYear()
{
	short Year;
	cout << "Please Enter A Year : ";
	cin >> Year;
	return Year;
}

short ReadMonth()
{
	short Month;
	cout << "Please Enter A Month : ";
	cin >> Month;
	return Month;
}

bool IsLeapYear(short Year)
{
	return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAYear(short Month,short Year)
{
	if (Month < 1 || Month > 12)
	{
		return 0;
	}

	if (Month == 2)
	{
		return IsLeapYear(Year) ? 29 : 28;
	}

	short arr31Days[7] = { 1,3,5,7,8,10,12 };
	for (short i = 1; i<= 7; i++)
	{
		if (arr31Days[i - 1] == Month)
			return 31;
	}
	return 30;
}

short NumberOfHoursInAMonth(short Month, short Year)
{
	return NumberOfDaysInAYear(Month, Year) * 24;
}

int NumberOfMinutesInAMonth(short Month, short Year)
{
	return NumberOfHoursInAMonth(Month, Year) * 60;
}

int NumberOfSecondsInAMonth(short Month, short Year)
{
	return NumberOfMinutesInAMonth(Month, Year) * 60;
}

int main()
{
	
	short Year = ReadYear();
	short Month = ReadMonth();

	cout << "Number Of Days In Month[" << Month << "] Is "
		 << NumberOfDaysInAYear(Month, Year) << endl;

	cout << "Number Of Hours In Month[" << Month << "] Is "
		 << NumberOfHoursInAMonth(Month, Year) << endl;

	cout << "Number Of Minutes In Month[" << Month << "] Is "
		 << NumberOfMinutesInAMonth(Month, Year) << endl;

	cout << "Number Of Seconds In Month[ " << Month << "] Is "
		 << NumberOfSecondsInAMonth(Month, Year) << endl;

	return 0;
}


