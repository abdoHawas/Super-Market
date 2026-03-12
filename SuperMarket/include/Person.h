#ifndef PERSON_H
#define PERSON_H
#include <string>
using namespace std;

class Person
{
    public:
        Person();
        void setname(string N) ;
        void setaddress(string A) ;
        string getname();
        string getaddress () ;
    protected:

        string Name ;
        string Address ;




};

#endif // PERSON_H
