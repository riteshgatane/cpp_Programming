#include<iostream>
using namespace std ;
class Base
{public :
    int i,j ;
    void fun()
    {cout <<"INside BAse  fun"<< "\n" ;   }

    virtual void gun()
    {cout <<"INside BAse gun" << "\n";   }

    virtual void sun()
    {cout <<"INside BAse sun" << "\n";   }


};     /////8 bytes

class Derived: public Base
{ public :
    int x,y ;

    void fun()     ///redefination of thwe fun from the base 
    {cout <<"INside Derived fun"  << "\n"    ;}

    void sun()      ///redefintion 
    {cout <<"INside Derived sun"  << "\n"    ;}

    virtual void run()       ///defination 
    {cout <<"INside Derived run"   << "\n"   ;}




};      ///16 Bytes
int main()
{
    Base*bp = new Derived();  //upcasting
    bp ->fun();    ///base fun
    bp ->gun();     ////base gun
    bp ->sun();    ////Derived sun
    // bp ->run();   ///Error because in base their is no Virtual run  so it will not go to the derived 
    return 0;

}