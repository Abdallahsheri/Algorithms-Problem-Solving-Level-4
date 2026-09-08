#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #06 Number Of Days- Hours- Minutes- Second In A Month (short Logic)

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
	if (Year < 1 || Year > 12)
	{
		return 0;
	}

	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };

	return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) :
		NumberOfDays[Month - 1];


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


