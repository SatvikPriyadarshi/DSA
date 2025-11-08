#include<iostream>

using namespace std; 

void sayDigit(string arr[],int num){

    if (num == 0)
    return ; 
     int digit = num % 10; 
     num = num/10; 
     sayDigit(arr,num);
     cout<<arr[digit]<<" ";
}

int main(){

    string arr[10] = {"zero", "one ","two", "three","four","five","six","seven","eight","nine"};
    int num; 
    cout<<"Enter num: "; 
    cin>>num; 
    cout<<endl<<endl<<endl;
    sayDigit(arr,num);
     cout<<endl<<endl<<endl; 
    return 0; 
}