#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #02 Leap Year

short ReadYear()
{
	short Year;
	cout << "Please Enter A Year : ";
	cin >> Year;
	return Year;
}

bool IsLeapYear(short Year)
{
	if (Year % 400 == 0)
	{
		return true;
	}

	else if (Year % 100 == 0)
	{
		return false;
	}

	else if (Year % 4 == 0)
	{
		return true;
	}

	else
	{
		return false;
	}
}


int main()
{
	short Year;
	Year = ReadYear();

	if (IsLeapYear(Year))
	{
		cout << "\nYes, Year [" << Year << "] Is A Leap Year.\n";
	}
	else
	{
		cout << "\nNo, Year [" << Year << "] Is Not A Leap Year.\n";
	}

	return 0;
}


