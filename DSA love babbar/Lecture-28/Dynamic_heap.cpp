#include <iostream>

using namespace std;

int arraySum(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {

        sum = sum + arr[i];
    }
    return sum;
}

int main()
{
    // char *ch = new char;
    // cout<<sizeof(ch)<<endl;
    // cout<<sizeof(char)<<endl;
    // cout<<sizeof(char)+sizeof(ch)<<endl;
    int n;
    cout << "Enter n: ";
    cin >> n;
    int *arr = new int[n];
    for (int i = 0; i < n; i++)
    {
        cout << "Enter " << i + 1 << " element of the array: ";
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    int sum = arraySum(arr, n);
    cout << "Sum of all the element are : " << sum;
    return 0;
}