#include <iostream>
#include <cmath>

using namespace std;

//Problem #15 Last Day, Last Month


struct stDate
{
    short Year;
    short Month;
    short Day;

};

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

stDate ReadFullDate()
{
    stDate Date;

    Date.Year = ReadYear();
    Date.Month = ReadMonth();
    Date.Day = ReadDay();
    return Date;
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

bool IsLastDayInMonth(stDate Date)
{
    return (Date.Day == NumberOfDaysInAMonth(Date.Month, Date.Year));
}

bool IsLastMonthInYear(short Month)
{
    return (Month == 12);
}

int main()
{
    stDate Date1;

    Date1 = ReadFullDate();

    cout << endl << endl << endl;

    if (IsLastDayInMonth(Date1))
    {
        cout << "Yes, Day Is Last Day In Month" << endl;
    }
    else
    {
        cout << "no, Day Is NOT Last Day In Month" << endl;
    }

    if (IsLastMonthInYear(Date1.Month))
    {
        cout << "Yes, Month Is Last Month In Year" << endl;
    }
    else
    {
        cout << "No, Month Is NOT Last Month In Year" << endl;
    }
    system("pause >0");

    return 0;
}
