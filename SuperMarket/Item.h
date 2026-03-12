#ifndef ITEM_H
#define ITEM_H
#include<iostream>
#include <string>

using namespace std ;

class Item
{
    public:
        Item();
        void setName (string N) ;
        void setType (string T) ;
        void setAvailAmount (int A);
        void setPrice (int P);
        string getName ();
        int getId () ;
        string getType ();
        int getAvailAmount ();
        int getPrice () ;



        string name ;
        int id ;
        string type ;
        int availAmount ;
        int price ;
        static int itemsCounter ;
        friend istream &operator >> (istream &in, Item &I) ;
        friend ostream &operator << (ostream &out, Item &O) ;
};

#endif // ITEM_H
