#include<iostream>    ///diagram of Virtual table 
using namespace std ;
class Base
{public :
    int i,j ;        ///address
    void fun()      //1000
    {cout <<"INside BAse  fun"<< "\n" ;   }

    virtual void gun()////2000
    {cout <<"INside BAse gun" << "\n";   }

    virtual void sun() //3000
    {cout <<"INside BAse sun" << "\n";   }


};     /////8 bytes

class Derived: public Base
{ public :
    int x,y ;

    void fun()     // 4000
    {cout <<"INside Derived fun"  << "\n"    ;}

    void sun()      /// 5000
    {cout <<"INside Derived sun"  << "\n"    ;}

    virtual void run()       ///6000 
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