#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #03 Leap Year (One Line Of Code)

short ReadYear()
{
	short Year;
	cout << "Please Enter A Year : ";
	cin >> Year;
	return Year;
}

bool IsLeapYear(short Year)
{
	return (Year % 400 == 0) || (!Year % 100 == 0 && Year % 4 == 0);
}

int main()
{
	short Year;
	Year = ReadYear();

	if (IsLeapYear(Year))
	{
		cout << "\nYes, Year [" << Year << "] Is A Leap Year\n";
	}

	else
	{
		cout << "\n No, Year [" << Year << "] Is Not A Leap Year\n";
	}

	return 0;
}


