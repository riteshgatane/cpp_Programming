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

    ~Base(){        
        cout << "Inside Base destructor\n";
    }

};

class Derived :public Base
{
    int x = 0;
};
int main()
{
    Base bobj;

    // Derived dobj;


    return 0;

}