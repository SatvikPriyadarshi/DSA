#include<iostream>

using namespace std; 

int main(){
     int num =2; 
     int *ptr = &num; 

     // 2nd method 
 
     int *ptr2 =0; 
     ptr2 = &num; 

     cout<<"Printing first method : "<< *ptr<<endl; 
     cout<<"Printing second method : "<< *ptr2<<endl; 

     


    return 0; 
}