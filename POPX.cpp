#include <iostream>
using namespace std;

int Addition(int No1, int No2)
{
    int ANS=0;
    ANS=No1 + No2;
    return ANS;


}

int main()
{
    int value1=0, value2=0, Result=0;

    cout<<"Enter First NO:\n";
    cin>>value1;
    
    cout<<"Enter Second NO:\n";
    cin>>value2;

    Result=Addition(value1 ,value2);

    cout<<"Addition is : "<<Result<<"\n";
    
    

    return 0;
    
}