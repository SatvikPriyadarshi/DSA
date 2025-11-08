#include<iostream>
using namespace std;

   int IsPrime(int n ){
       int prime =1; 
       for (int i = 2; i <n; i++)
       {
           if (n%2==0)
           {
               prime =0;
           }
           break;
       }
       
       return prime ; 
    }


int main(){
    int n; 
    cout<<"Enter n: ";
    cin>>n; 

     int prime = IsPrime(n);
     if (prime==0)
     {
        cout<<"The number is not prime "<<endl; 
     }
     else{
         cout<<"The number is prime ";
     }
     
    return 0;
}