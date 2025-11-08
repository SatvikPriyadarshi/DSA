#include<iostream>
using namespace std;


int  evenOdd(int x){
    int even =0; 
    if(x%2==0){
        even =1; 
    }
    return even; 
}
int main(){
    int a;  
    cout<<"Enter a: ";
    cin>>a; 
    
    int Evenodd = evenOdd(a);
    
    if (Evenodd ==1)
    {
        cout<<"The number is even";
    }
    else{
        cout<<"The number is odd";
    }
    return 0;
}