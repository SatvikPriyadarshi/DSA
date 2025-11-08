#include <iostream>

using namespace std;

class Hero
{
public:
    Hero()
    {
        cout << "Constructor call" << endl;
    }
};
int main()
{

    cout << "Before construction call " << endl;
    Hero ramesh;
    cout << "After construction call " << endl;

    return 0;
}