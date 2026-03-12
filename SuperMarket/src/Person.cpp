#include "Person.h"

Person::Person()
{

}
void Person ::setname(string N)
{
    Name = N ;
}
void Person ::setaddress(string A)
{
    Address = A ;
}
string Person ::getname()
{
    return Name ;
}
string Person ::getaddress()
{
    return Address ;
}

