#include <iostream>

using namespace std;
char findMaxiumOccur(string st)
{
    int arr[26] = {0};
    for (int i = 0; i < st.length(); i++)
    {

        char ch = st[i];
        int number = 0;
        if (ch >= 'a' && ch <= 'z')
        {
            number = ch - 'a';
        }
        else
        {
            number = ch - 'A';
        }
        arr[number]++;
    }
    int maxi = -1, ans = 0;

    for (int i = 0; i < 26; i++)
    {
        if (maxi < arr[i])
        {
            ans = i;
            maxi = arr[i];
        }
    }
    char finalans = 'a' + ans;
    return finalans;
}

int main()
{
    string st;

    cout << "Enter a string  : " << endl;
    cin >> st;
    char max = findMaxiumOccur(st);
    cout << "maxium character in this string is : " << max;
    return 0;
}