#include <iostream>

using namespace std;

int main()
{

    int n;
    cout << "Enter the value of N: ";
    cin >> n;
    int i = 2;

    while (i <n)
    {
        // divide ho gya means not prime
        if (n % i == 0)
        {
            cout <<" not prime for" << i<<endl;
        }
 
        else
        {
            cout << "prime for "<< i<<endl;
        }
        i = i + 1;
    }
}