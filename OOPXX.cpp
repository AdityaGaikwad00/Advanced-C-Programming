#include <iostream>
using namespace std;

class Arithematic
{
    public:
        int no1;
        int no2;

        Arithematic()
        {
            this->no1=0;
            this->no2=0;
        }

        Arithematic(int i,int j)
        {
            this->no1=i;
            this->no2=j;

        }

        // int Addition(Arithematic *this)
        
        int Addition()
        {
            int Ans=0;
            Ans=this->no1 + this->no2;
            return Ans;
        }

         // int Substraction(Arithematic *this)
        
        int Substraction()
        {
            int Ans=0;
            Ans=this->no1 + this->no2;
            return Ans;
        }



};


int main()
{
   Arithematic aobj1(10,11);
   int Result=0;

   //Result=Addition(&aobj1);

   Result=aobj1.Addition();

   cout<<"Addition is:"<<Result<<"\n";

   Result=aobj1.Substraction();

   cout<<"Subtraction is:"<<Result<<"\n";
   
   

   



    return 0;

}