#include <iostream>
using namespace std;

class PPA
{
public:
    int no1;
    int no2;

    // Default Constructor
    PPA()
    {
        cout << "Inside Default Constructor\n";
    }

    // Parameterized Constructor
    PPA(int a, int b)
    {
        no1 = a;
        no2 = b;

        cout << "Inside Parameterized Constructor\n";
    }

    // Copy Constructor
    PPA(PPA &obj)
    {
        no1 = obj.no1;
        no2 = obj.no2;

        cout << "Inside Copy Constructor\n";
    }

    // Destructor
    ~PPA()
    {
        cout << "Inside Destructor\n";
    }
};

int main()
{
    PPA pobj1;           // Default Constructor

    PPA pobj2(11, 21);   // Parameterized Constructor

    PPA pobj3(pobj1);    // Copy Constructor

    return 0;
}