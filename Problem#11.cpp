#include <iostream>
#include <cmath>

using namespace std;

//Problem #11 Date From Day Oder In A Year.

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

bool IsLeapYear(short Year)
{
    return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Month, short Year)
{
    if (Month < 1 || Month > 12)
    {
        return 0;
    }

    int Days[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    return (Month == 2) ? (IsLeapYear(Year) ? 29 : 28) : Days[Month - 1];
}

short NumberOfDaysFromTheBeginingOfTheYear(short Days, short Month, short Year)
{
    short TotalDays = 0;

    for (int i = 1; i <= Month - 1; i++)
    {
        TotalDays += NumberOfDaysInAMonth(i, Year);
    }

    TotalDays += Days;
    return TotalDays;
}



int main()
{
    short Year = ReadYear();
    short Month = ReadMonth();
    short Day = ReadDay();
    short DayOrderInYear = NumberOfDaysFromTheBeginingOfTheYear(Day, Month, Year);
    cout << "Number Of Days From The Begining Of The Year Is "
        << DayOrderInYear << endl;
    cout << "Date For [" << DayOrderInYear << "] Is "
          << Day << "/" << Month << "/" << Year;
    system("pause >0");

    return 0;
}
