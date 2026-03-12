#ifndef THESTOCK_H
#define THESTOCK_H
#include "Item.h"
#include <fstream>
#include<iomanip>
using namespace std;

class TheStock
{
    public:
        TheStock();

        Item items[100];

        void loadStock();
        void chooseByType(string a);
        void saveStock();
        friend ostream &operator << (ostream &out, TheStock &O) ;


};

#endif // THESTOCK_H
