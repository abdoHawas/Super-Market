#ifndef CUSTOMER_H
#define CUSTOMER_H
#include "Item.h"
#include "Time.h"
#include "TheStock.h"
#include "ShoppingItem.h"
#include <stdlib.h> // for rand.
#include <time.h>
#include <Person.h>

class Customer : public Person
{
    public:
        Customer();
        bool buyItem(Item&,int);
        double getTotal();
        static int numberOfCustomers; // This variable has the numbers from 1 to the number of all customers enter the supermarket and it will be add to the ID to distinguish the customers
         int id; ///It's in real a string
        Time ArrivalTime;
        Time ShoppingDuration;
        Time CheckOutTime;
        ShoppingItem ShoppingList[100];
        int shoppingSize;
        string str = "Customer";

};

#endif // CUSTOMER_H
