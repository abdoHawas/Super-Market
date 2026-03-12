#include "TheStock.h"
#include <fstream>

void TheStock::loadStock()
{
    Item::itemsCounter=0;
    ifstream loadStock;
    loadStock.open("itemsData.txt");

    while(!loadStock.eof())
    {
        items[Item::itemsCounter].id=Item::itemsCounter+1;
        loadStock>>items[Item::itemsCounter++];
    }
    Item::itemsCounter--;
    loadStock.close();
}
void TheStock::saveStock()
{
    ofstream saveStock;
    saveStock.open("itemsData.txt");
    for(int i=0;i<Item::itemsCounter;i++)
    {
        saveStock<<items[i];
    }
    saveStock.close();
}


void TheStock::chooseByType(string a)
{
    for (int i=0;i<Item::itemsCounter;i++)
    {
        if (items[i].type==a)
        {
            cout<<items[i].name<<setw(6)<<items[i].type<<setw(5)<<items[i].price<<setw(3)<<items[i].availAmount<<endl;
        }
    }
}


TheStock::TheStock()
{

}


ostream &operator << (ostream &out, TheStock&O)
{
    out<<setw(3)<<"ID"<<setw(20)<<"|Name"<<setw(20)<<"|Type"<<setw(25)<<"|Available Amount"<<setw(7)<<"|Price"<<endl;
    for(int i=0;i<Item::itemsCounter;i++)
    {
        if(O.items[i].availAmount==0)
            continue;

       out<<setw(2)<<O.items[i].id<<"-"<<O.items[i];
    }
    return out;
}

