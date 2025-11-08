#include<iostream>
using namespace std;

int main(){
    int n ; 
    int sum =0 ; 
    cout<<"Enter n: ";
    cin>>n; 

   cout<<"The sum of 1 to "<< n << " is: ";
    for (int i = 1; i <=n; i++)
    {
       sum = sum+i;
    }
    cout<< sum<<endl; 
    
    return 0;
}