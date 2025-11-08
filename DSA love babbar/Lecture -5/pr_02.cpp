#include <iostream>
using namespace std;

int main()
{
    cout << ": " << (17 >> 1) << endl;
    cout << ": " << (17 >> 2) << endl;
    cout << ": " << (19 << 1) << endl;
    cout << ": " << (21 << 2) << endl;
    cout << endl;
    int i = 7;
    cout << ": " << ++i << endl;
    // print hoga i = 8;

    cout << ": " << i++ << endl;
    // print hoga i =8 ,9

    cout << ": " << i-- << endl;
    // print hoga i = 9, --> 8

    cout << ": " << --i << endl;
    // print hoga i =7;
    return 0;
}