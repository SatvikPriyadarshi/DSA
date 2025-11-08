#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;
    int power = 0;

    for (int i = 0; i <= 30; i++)
    {
        int answer = pow(2, i);
        if (answer == n)
        {
        power =1; 
            break;
        }
}
if (power ==1)
{
    cout<<"True";
}

else{
    cout<<"False";
}
    return 0;
}