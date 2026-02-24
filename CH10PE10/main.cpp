//The user program that uses the class clockType
 
#include <iostream> 
#include "clockType.h"
 
using namespace std;

int main()
{
    clockType myClock(9, 30, 45);
    clockType yourClock(12, 45, 18);  
    clockType tempClock(6, 10, 59);
    
    clockType clock1;
    clock1.setTime(12, 5, 5);
    cout << clock1.timeRemaining() << endl;
    cout << clock1.timeElapsed() << endl;
    
    clockType clock2;
    clock2.setTime(5, 4, 30);
    cout << clock2.timeRemaining() << endl;
    cout << clock2.timeElapsed() << endl;

    cout << "myClock:---" << endl;
    cout << "  Time: ";
    myClock.printTime();
    cout << endl;
    cout << "  The elapsed time of the day in seconds:  "
         << myClock.timeElapsed() << endl;
    cout << "  The remaining time of the day in seconds:  "
         << myClock.timeRemaining() << endl;
    cout << endl;

    cout << "yourClock:---" << endl;
    cout << "  Time: ";
    yourClock.printTime();
    cout << endl;
    cout << "  The elapsed time of the day in seconds:  "
         << yourClock.timeElapsed() << endl;
    cout << "  The remaining time of the day in seconds:  "
         << yourClock.timeRemaining() << endl;
    cout << endl;

    cout << "tempClock:---" << endl;
    cout << "  Time: ";
    tempClock.printTime();
    cout << endl;
    cout << "  The elapsed time of the day in seconds:  "
         << tempClock.timeElapsed() << endl;
    cout << "  The remaining time of the day in seconds:  "
         << tempClock.timeRemaining() << endl;
    cout << endl << endl;

    cout << "TIME DIFFERENCE" << endl;
    cout << "The time difference between my clock and your clock in seconds is : " << myClock.timeDifference(yourClock) <<endl;
    cout << "The time difference between your clock and my clock in seconds is : " << yourClock.timeDifference(myClock) << endl;
    cout << "The time difference between your clock and the temp clock in seconds is : " << yourClock.timeDifference(tempClock) << endl;

    return 0;
}//end main