
#include <iostream>
#include <fstream>
#include "Item.h"
#include "TheStock.h"
#include "customer.h"
#include <time.h>
#include <string>
using namespace std;
#include <stdlib.h>
#include "Time.h"
#include "admin.h"
#include <cmath>
#include <stdlib.h>

int main()
{



    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole ,FOREGROUND_INTENSITY) ;

    cout<<endl<<"*************************************** Welcome to Supermarket Simulator Program ***************************************"<<endl;
    TheStock stock;
    stock.loadStock();
    Admin admin;
    Customer *customers;
    customers=new Customer[100];
    bool thereCustomers=false;
    while(true)
    {
        cout<<"________________________________________________________________________________________________"<<endl;
        cout<<endl<<" Press 1 to Enter as Admin, 2 to Enter as customer, and 0 to end the program: "<<endl
        <<"________________________________________________________________________________________________"<<endl;
        ///Choosing
        string temp;
        do
        {
            cin>>temp;
        }while(temp!="1" && temp!="2" && temp!="0");

        ///End the program
        if(temp=="0")
            break;
        ///Enter as Admin
        else if(temp=="1")
        {
            string cont="Y";
            while(cont=="Y" || cont=="y")
            {
                cout<<" What you want to do: \n\t1- ReportAvailableItems\n\t2- AddNewItem\n\t3- UpdateExistingItem\n\t4- ReportTotalRevenue\n\t5- DisplayTotalCustomers\n\t6- DisplayMaxReceipt "<<endl;
                do
                {
                    cin>>temp;
                }while(temp!="1" && temp!="2" && temp!="3" && temp!="4" && temp!="5" && temp!="6");

                switch(atoi(temp.c_str()))
                {
                case 1:
                    admin.reportAavailableItems(stock);
                    break;
                case 2:
                    admin.addNewItem(stock);
                    break;
                case 3:
                    admin.updateExistingItem(stock);
                    break;
                case 4:
                    if(!thereCustomers)
                    {
                        cout<<" We don't have any customers yet \n";
                        break;
                    }
                    admin.reportTotalRevenue(customers);
                    break;
                case 5:
                    if(!thereCustomers)
                    {
                        cout<<" We don't have any customers yet \n";
                        break;
                    }
                    cout<<" # The total number of the customers is : "<<admin.TotalCustomers()<<endl;
                    break;
                case 6:
                    if(!thereCustomers)
                    {
                        cout<<" We don't have any customers yet \n";
                        break;
                    }
                    cout<<" # MaxReceipt is : "<<admin.MaxReceipt(customers)<<endl;
                    break;

                }

                cout<<endl<<" =>Do you want to do another operation ( Y = Yes , N = No ) ? "<<endl;
                do
                {
                    cin>>cont;
                }while(cont!="Y" && cont!="N" && cont!="y" && cont!="n");
//

            }

        }
        ///Enter as Customers
        else
        {
            thereCustomers=true;
            int numberOfCustomers;
            int temp2;
            do
            {
                cout<<endl<<" Please enter number of customers >>>";
                cin>>temp;
                numberOfCustomers=atoi(temp.c_str());
                temp2=numberOfCustomers/pow(10,(temp.length()-1));
            }while(numberOfCustomers==0 || temp2==0 || numberOfCustomers>100);/*Customer[100]*/

            for(int i=Customer::numberOfCustomers;i<(numberOfCustomers+Customer::numberOfCustomers);i++)
            {
                customers[i+1].id = customers[i].id + 1 ;

                while(true)
                {
                    cout<<endl<<" =>Please select from the following menu the items that Cut"<<i+1<<" bought by ids"<<endl;

                    cout<<endl<<stock<<endl;
                    int id;
                    do
                    {
                        cout<<"  Choose by id>> ";
                        cin>>temp;
                        id=atoi(temp.c_str());
                        temp2=id/pow(10,(temp.length()-1));
                    }while(id==0 || temp2==0 || id>Item::itemsCounter);



                    int units ;
                    do
                    {
                        do
                        {
                            cout<<"  Enter units (E To End) >>> ";
                            cin>>temp;
                            if(temp=="E"||temp=="e")
                                break;
                            units=atoi(temp.c_str());
                            temp2=units/pow(10,(temp.length()-1));
                        }while(units==0 || temp2==0 );

                        if(temp=="E" || temp=="e")
                            break;
                    }while(!(customers[i].buyItem(stock.items[id-1],units))) ;
                    if(customers[i].shoppingSize==0)
                        continue;
                    stock.saveStock();
                    cout<<endl<<" =>Do you want to do another operation ( Y = Yes , N = No ) ? "<<endl;
                    do
                    {
                        cin>>temp;
                    }while(temp!="Y" && temp!="N" && temp!="y" && temp!="n");
                    if(temp=="N" || temp=="n")
                    {
                        cout<<" # Total receipt of cut "<<i+1<<" is : "<<customers[i].getTotal()<<" L.E "<<endl;
                        cout<<" cut "<< i+1 <<" , checkout at ";
                        customers[i].CheckOutTime.Print() ;
                        cout<<"__________________________________________________________________________"<<endl;
                        break;
                    }

                }

            }
            Customer::numberOfCustomers+=numberOfCustomers;


        }
    }
    delete customers ;
    return 0;
}
