#include<iostream>

using namespace std; 


int main(){

    int i = 5; 

    int *ptr = &i; 

    int **ptr2 = &ptr; 

    cout<<"The addrss of  I is : "<< &i <<endl; 
    cout<<"The value of I is : "<< i <<endl; 
    cout<<"The address of ptr is : "<< ptr<<endl;
    cout<<"The value of ptr is : "<< *ptr<<endl;  
    cout<<"The adress of ptr 2 is : "<< &ptr2<<endl;
    cout<<"The value of ptr 2 is : "<< **ptr2<<endl; 
    


    return 0; 
}