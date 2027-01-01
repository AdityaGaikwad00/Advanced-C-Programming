#include<iostream>
using namespace std;

double Addition(double iNo1,float iNo2)
{
    double iAns=0.0;

    iAns=iNo1+iNo2;
}

int main()
{
    double iValue1=0.0, iValue2=0.0;
    double iRet=0.0;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet=Addition(iValue1,iValue2);

    cout<<"Addition is : "<<iRet<<"\n";
    
    

    return EXIT_SUCCESS;
}