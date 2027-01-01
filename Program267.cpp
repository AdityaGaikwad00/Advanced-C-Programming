#include<iostream>
using namespace std;

float Addition(float iNo1,float iNo2)
{
    float iAns=0.0;

    iAns=iNo1+iNo2;
}

int main()
{
    int iValue1=0.0f, iValue2=0.0f;
    int iRet=0.0f;

    cout<<"Enter first number : \n";
    cin>>iValue1;

    cout<<"Enter second number : \n";
    cin>>iValue2;

    iRet=Addition(iValue1,iValue2);

    cout<<"Addition is : "<<iRet<<"\n";
    
    

    return EXIT_SUCCESS;
}