  
#include <iostream>
#include <string>

#include "dayType.h"   

using namespace std;

string dayType::weekDays[7] = {"Sunday", "Monday", "Tuesday",
                     "Wednesday", "Thursday", "Friday",
                     "Saturday"};

void dayType::print() const
{
    //Add code here
}

string dayType::nextDay() const
{
    //Add code here
}

string dayType::prevDay() const
{
   //Add code here
}

void dayType::setDay(string d)
{
    weekDay = d;
}

string dayType::getDay() const
{
    return weekDay;
}

dayType::dayType()
{
    weekDay = "Sunday";
}

dayType::dayType(string d)
{
    weekDay = d;
}
