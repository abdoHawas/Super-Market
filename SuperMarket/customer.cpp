#include "Customer.h"

int Customer::numberOfCustomers= 0;

Customer::Customer()
{
    shoppingSize=0;

    id=numberOfCustomers;
    ArrivalTime.setArrivalTime() ;
    ShoppingDuration.setDuration() ;
    CheckOutTime = ShoppingDuration + ArrivalTime;


    }
bool Customer::buyItem(Item &item,int units)
{
    if(item.availAmount<units)
    {
        cout<<"The available amount is less than the units you entered We have just "<<item.availAmount<<" from "<<item.name<<"."<<endl;
        return false;
    }

    bool found=false;
    for(int i =0;i<shoppingSize;i++)
    {
        if(ShoppingList[i].item.id==item.id)
        {
            ShoppingList[i].units+=units;
            found=true;
            break;
        }
    }


    if(!found)
    {
        ShoppingList[shoppingSize].item=item;
        ShoppingList[shoppingSize].units+=units;
        shoppingSize++;
    }

    item.availAmount-=units;

    return true;
    /// Give Shopping size
}
double Customer::getTotal()
{
    double total=0;
    for(int i=0;i<shoppingSize;i++)
    {
        total+=ShoppingList[i].itemTotal();
    }
    return total;
}


