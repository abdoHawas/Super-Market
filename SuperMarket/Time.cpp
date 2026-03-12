#include "Time.h"

Time::Time()
{

}

void Time::Read()
{
    cout<<"Enter hours, minutes \n";
    cin>>hours>>minutes;
}

void Time::Print()
{
    if(hours<10)
    {
    cout<<"Time is : " <<setw(2)<< '0' << hours;
    cout<<":"<<setw(2)<<minutes<<endl;
    }
    else if(minutes<10)
    {
        cout<<"Time is : " <<setw(2)<<hours;
    cout<<":"<<setw(2)<<'0'<<minutes<<endl;
    }
    else
    {
    cout<<"Time is : " <<setw(2)<<hours;
    cout<<":"<<setw(2)<<minutes<<endl;
    }
}

Time Time::operator + (Time &t2)
{
    Time t;
    t.hours = this->hours + t2.hours;
    t.minutes = this->minutes + t2.minutes;
    if(t.minutes > 59)
    {
        t.minutes = t.minutes - 60;
        t.hours++;

    }
    if (t.hours == 24 && t.minutes == 0)
    {
        t.hours =0;
    }
    else if(t.hours > 23)
    {
        t.hours %= 24;
    }
return t;
}
bool Time::operator>=(Time& other)
{
    if(hours > other.hours)
        return true;
    else if(hours==other.hours)
        {
        if(minutes>other.minutes)
            return true;
        else
            return false ;
        }
    else
        return false;
}
void Time::setDuration()
{
    hours = (rand()%4)+0; // hours from 0 to 4
    minutes = (rand()%59)+0; // minutes form 0 to 59
}
void Time ::setArrivalTime()
{
    time_t t=time(0);
    struct tm * now =localtime(&t) ;
    hours = now->tm_hour ;
    minutes = now->tm_min ;

}
