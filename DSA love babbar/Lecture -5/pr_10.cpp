#include <iostream>
using namespace std;

int main()

{
    int n ;
    cout<<"Enter n: ";
    cin>>n; 
    int  prime =1; 
    for (int i = 2; i < n; i++)
    {
        //reminder 0 not a prime number 
       if (n%i==0){
          prime = 0; 
          break;
       }
    }

    if(prime==0){
        cout<<"The number is not prime";
    }

    else{
        cout<<"The number is prime ";
    }
    return 0;
}