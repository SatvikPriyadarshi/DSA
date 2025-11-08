#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter n: ";
    cin>>n; 
    int product =1;
    int sum =0;
    
    while (n!=0)
    {
        int digit = n%10;
        int product = product*digit;
        int sum = sum+digit;
        n/10;
    }
    int answer = product-sum;
    // cout<<product<<endl;
    // cout<<sum<<endl;
    // cout<<product-sum;
    
    return 0;
}