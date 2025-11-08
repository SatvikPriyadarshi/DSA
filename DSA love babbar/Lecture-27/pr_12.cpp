#include<iostream>

using namespace std; 

int main(){

    int arr[] = {11, 21, 31, 41};
    int *ptr = arr++; // not possible to update in symbol table
    cout<<*ptr<<endl; 

    return 0; 
}