/////////////////////////////////////////
//          Specific Class 
//////////////////////////////////////////
#include <iostream>
using namespace std ;\

class Arithematic
{
    public:
        float No1;
        float No2; 

        Arithematic(float A ,float B)
        {
            this ->No1 = A;
            this ->No2 =B ;
        }

            float Addition()
            {
                float Ans; 
                Ans = No1 + No2 ; 
                return Ans ;
            }

             float Subtraction()
            {
                float Ans; 
                Ans = No1 - No2 ; 
                return Ans ;
            }   
};




int main()
{
    Arithematic aobj(11.3f,10.2f);

    cout<< aobj.Addition()<< "\n";
    cout<< aobj.Subtraction();


    return 0 ; 
}