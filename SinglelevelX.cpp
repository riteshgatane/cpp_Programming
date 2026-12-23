#include <iostream>
using namespace std;
class Base
{ 
    public:
    int i,j;
    
    Base()
    {
        cout << "Inside BAse Constructor\n";
        i=0;
        j=0;
    }
    void fun()
    {
        cout << "Inside BAse fun\n";
    }

    ~Base()
    {
        cout << "Inside Base destructor\n";
    }

};

class Derived : public Base
{
    public:

    int x;
    Derived()
    {
        cout << "Inside Derived Constructor\n";
        x=0;
    }

    ~Derived()
    {
        cout << "Inside Derivesd Destructor\n";
    }

    void gun()
    {
        cout << "Inside Gun of Derived\n";
    }

};
int main()
{
    cout << "Inside MAIN";
    

     Derived dobj;
     
     cout <<"size of base class object  is :"<< sizeof(Base)<<"\n";
     cout <<"size of derived class object  is :"<< sizeof(Derived)<<"\n";
     cout << dobj.i << "\n";    //0
     cout << dobj.j << "\n";       //0
     cout << dobj.x << "\n";    //0

     dobj.fun();
     dobj.gun();

     cout << "End Main\n";



    return 0;

}