#include <iostream>

using namespace std;

class A
{
public:
    void sayHello()
    {
        cout << "Hello satvik " << endl;
    }
     
    void sayHello(string name)
    {
        cout << "Hello satvik" <<name<<endl;
    }
};
int main()
{

    A hi;

    hi.sayHello();

    return 0;
}