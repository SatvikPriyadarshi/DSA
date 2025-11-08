#include<iostream>
using namespace std;

int main(){
    int n ; 
    cout<<"Enter n: ";
    cin>>n; 
  

    for (int  i = 1; i <=10; i++)
    
    {
        int table  = i*n;
        cout<<table<<endl; 
    }
    
    return 0;
}