#include <iostream>
#include <cmath>

using namespace std;

//Problem #14 Date1 Equals To Date2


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

bool IsDate1EqualDate2(stDate Date1, stDate Date2)
{
    return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month)
        ? ((Date1.Day == Date2.Day) ? true : false) : false) : false;
}

int main()
{
    stDate Date1 = ReadFullDate();
    
    cout << endl << endl << endl;
    
    stDate Date2 = ReadFullDate();

    if (IsDate1EqualDate2(Date1, Date2))
    {
        cout << "Yes, Date1 Is Equal Date2" << endl;
    }
    else
    {
        cout << "No, Date1 Is NOT Equal Date2" << endl;
    }

    system("pause >0");

    return 0;
}
