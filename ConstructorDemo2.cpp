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

    // Destructor
    ~PPA()
    {
        cout << "Inside Destructor\n";
    }
};

int main()
{
    PPA pobj1;          // Calls Default Constructor

    PPA pobj2(11, 21);  // Calls Parameterized Constructor

    return 0;
}