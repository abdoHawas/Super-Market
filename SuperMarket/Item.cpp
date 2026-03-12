#include "Item.h"
#include <iostream>
#include <iomanip>
using namespace std ;


int Item::itemsCounter = 0 ;

Item::Item()
{
}
void Item::setName (string N)
{
    name = N ;
}
string Item::getName()
{
    return name ;
}
void Item::setType(string T)
{
    type = T ;
}
string Item::getType()
{
    return type ;
}
void Item::setAvailAmount(int A)
{
    availAmount = A ;
}
int Item::getAvailAmount()
{
    return availAmount ;
}
void Item::setPrice(int P)
{
    price = P ;
}
int Item::getPrice()
{
    return price ;
}
int Item ::getId()
{
    return id ;
}
istream &operator >> (istream &in, Item &I)
{
    in>>I.name;
    in>>I.type;
    in>>I.availAmount;
    in>>I.price;
    return in ;
}
ostream &operator << (ostream &out, Item &O)
{
    out <<setw(20)<<O.name<<setw(20) ;
    out <<O.type<<setw(20);
    out <<O.availAmount <<setw(10) ;
    out <<O.price<<endl ;

    return out ;
}

