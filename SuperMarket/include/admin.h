#ifndef ADMIN_H
#define ADMIN_H
#include <string>
#include "../item.h"
#include "../customer.h"
#include "../ShoppingItem.h"
#include "../TheStock.h"
#include "../Time.h"
#include <windows.h>
#include<time.h>
#include <Person.h>
class Admin : public Person
{
    public:
        Admin();
        double totalRevenue;
        void reportAavailableItems(TheStock&);
        void addNewItem( TheStock &s);
        bool updateExistingItem(TheStock &);
        void reportTotalRevenue(Customer*);
        double MaxReceipt(Customer c1 []);
        int TotalCustomers();

};

#endif // ADMIN_H
