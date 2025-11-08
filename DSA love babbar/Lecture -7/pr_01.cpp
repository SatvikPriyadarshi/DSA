#include <iostream>
using namespace std;

int main()
{
    int answer = 0;
    int n;
    cout << "Enter n: ";
    cin >> n;

    while (n != 0)
    {
        int digit = n % 10;

        if (answer > INT_MAX / 10 || answer < INT_MIN / 10)
        {
            cout << "0" << endl;
        }

        answer = (answer * 10) + digit;

        n = n / 10;
    }

    cout << "The answer is : " << answer << endl;

    return 0;
}