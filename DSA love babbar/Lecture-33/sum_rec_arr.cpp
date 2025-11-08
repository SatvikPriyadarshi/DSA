#include<iostream>
using namespace std;
int SumOfArray(int arr[], int n)
{
    static int sum=0;
    int i;
    if(n>0)
    {
        i=n-1;
        sum=sum+arr[i];
        SumOfArray(arr,i);
    }
return sum;
}
int main()
{
    int n,i;
    cout<<"Enter your array size:";
    cin>>n;
    int arr[n];
    cout<<"Enter the Array Element:";
    for(i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Sum of Array Element is:"<<SumOfArray(arr,n);
    return 0;
}