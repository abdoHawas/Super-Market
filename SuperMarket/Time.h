#ifndef TIME_H
#define TIME_H
#include <iostream>
#include <stdlib.h> // for rand.
#include <time.h>
#include<iomanip>

using namespace std;

class Time
{
    public:
        Time();
        void Read();
        void Print();
        Time operator+(Time&);
        int hours, minutes;
        friend ostream operator<<(ostream &out,Time &t);
        bool operator>=(Time&);
        void setDuration ();
        void setArrivalTime () ;
    private:

};

#endif // TIME_H
