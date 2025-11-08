#include<iostream>

using namespace std; 

int main(){

    int num = 2; 
    int *ptr = &num; 

    //cout<<"Address of num is : "<<&num<<endl; 
    cout<<"Value of num is "<< *ptr<<endl; 
    cout<<"Value of num is "<< ptr<<endl; // It will print the address of variable
   *ptr = *ptr+1; 
    cout<<*ptr<<endl; 
    
    return 0; 
}