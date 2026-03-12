#include "admin.h"

Admin::Admin()
{
    totalRevenue=0;
}
void Admin::reportAavailableItems(TheStock& stock)
{
    for(int i=0;i<Item::itemsCounter;i++)
    {

        if(stock.items[i].availAmount<5)
        {
            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
            SetConsoleTextAttribute(hConsole ,FOREGROUND_RED) ;
            cout<<setw(2)<<stock.items[i].id<<"   "
                <<stock.items[i] ;
            SetConsoleTextAttribute(hConsole ,FOREGROUND_INTENSITY) ;
        }
        else
        {
            cout<<setw(2)<<stock.items[i].id<<"   "
                <<stock.items[i];
        }

    }


}


bool Admin::updateExistingItem(TheStock &stock)
{
    reportAavailableItems(stock);
    int id;
    cout<<" Please enter the item id>>> ";
    cin>>id;
    cout<<" Are you sure you want to update this Item (Yes = 1 , No = 0 ,Exit=2 ) ?! "<<endl<<stock.items[id-1].id /** Will be modified* */<<endl;
    int temp;
    do
    {
        cin>>temp;
    }while(temp!=0 && temp!=1 && temp!=2);

    if(temp==0)
    {
        updateExistingItem(stock);
    }
    else if(temp==1)
    {
        cout<<"Please Enter the New amount >>>>";
        int units;
        cin>>units;
        cout<<"Please Enter the New Price  >>>>";
        double price;
        cin>>price;
        stock.items[id-1].availAmount=units;
        stock.items[id-1].price=price;
        stock.saveStock();
        return true;
    }
    else
    {
        return false;
    }
}

void Admin::reportTotalRevenue(Customer* customers)
{   totalRevenue=0;
    Customer temp;
    for(int i=0;i<Customer::numberOfCustomers;i++)
    {
        cout<<"  Total receipt of cut "<<i+1<<" is "<<customers[i].getTotal()<<" L.E "<<endl;
        totalRevenue+=customers[i].getTotal();



    }
    cout<<"________________________________________________________________________________________________"<<endl;
    cout<<" # The total revenue for all customers is : "<<totalRevenue<<" L.E "<<endl;
    for(int i=Customer::numberOfCustomers-1;i>=0;i--)
    {



        for(int j=0 ; j<i ; j++)
        {
            if(customers[j].CheckOutTime>=customers[j+1].CheckOutTime)
            {
                temp=customers[j];
                customers[j]=customers[j+1];
                customers[j+1]=temp;
            }



        }
        cout<<" cut "<< (customers[i].id) + 1 <<" , checkout at ";
        customers[i].CheckOutTime.Print() ;


    }

}
double Admin::MaxReceipt(Customer c1 [])
{
    double maxi = c1[0].getTotal();

    for(int i= 1; i > 0 && i < Customer::numberOfCustomers; i++)
    {
        if (c1[i].getTotal()> maxi)
            maxi = c1[i].getTotal();

    }
    return maxi;
}

int Admin::TotalCustomers()
{
    return Customer::numberOfCustomers;
}
void Admin::addNewItem( TheStock &s)
{
    Item i;
    cout<<"Please enter the item name, type, available units, price: \n";
    cin>>i;
    s.items[Item::itemsCounter]=i;
    s.items[Item::itemsCounter].id=++Item::itemsCounter;
    s.saveStock();
}
/****
Report the current revenue
Report Checkout and sort all of customers
Add the receipt of each customer to total revenue
****/

