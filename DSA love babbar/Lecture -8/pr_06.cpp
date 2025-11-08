#include<iostream>
using namespace std;
    //function signature
void printCounting(int n ){
        // function body
     for (int i = 1; i <=n; i++)
     {
         cout<<i<<endl; 
     }
     
}

int main(){
    int n; 
    cout<<"Enter n: ";
    cin>>n; 
    cout<<"The counting is : "<<endl; 

    // Fuction call
    printCounting(n);
    return 0;
}