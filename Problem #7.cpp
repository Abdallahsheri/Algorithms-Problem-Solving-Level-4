#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <algorithm>
#include <utility>
#include <fstream>
using namespace std;

// Problem #07 Day Name 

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

short ReadDay()
{
	short Day;
	cout << "Please Enter A Day : ";
	cin >> Day;
	return Day;
}

short DayOfWeekOrder(short Day, short Month, short Year)
{
	short a, y, m,order;

	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;

	order =  (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m)
		/ 12)) % 7;;

	return order;
}

string DayName(short DayOfWeekOrder)
{
	string DayName[] = { "Sun", "Mun", "Tue", "Wen", "Thu", "Sat", "Fri" };

	return DayName[DayOfWeekOrder];

}

int main()
{
	short Year = ReadYear();
	short Month = ReadMonth();
	short Day = ReadDay();

	cout << "\nDate : " << Day << "/" << Month << "/" << Year << endl;
	cout << "\nDay Order : " << DayOfWeekOrder(Day, Month, Year) << endl;
	cout << "\nDay Name : " << DayName(DayOfWeekOrder(Day, Month, Year)) << endl;
	return 0;
}


