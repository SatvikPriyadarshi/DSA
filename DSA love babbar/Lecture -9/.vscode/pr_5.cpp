#include <iostream>
using namespace std;

int sumOfArray(int arr[], int n)
{

    for (int i = 1; i <= n; i++)
    {
        cout << "Enter the value of " << i << " : ";
        cin >> arr[i];
    }
    int answer = 0;
    for (int i = 1; i <= n; i++)
    {
        answer = answer + arr[i];
    }
    return answer;
}

int main()
{
    int arr[100];
    int size;
    cout << "Enter the size of array: ";
    cin >> size;
    int sum = sumOfArray(arr, size);

    cout << "The sum of array is : " << sum;
    return 0;
}