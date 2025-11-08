#include<iostream>

using namespace std; 

int main(){

    int arr[7]; 
    cout<<"Enter the element of the array "; 
    for (int i =0; i<7; i++){
        cin>>arr[i];
    }
    cout<<endl; 
    cout<<"Your given input array is before sort: ";
    for (int i =0; i<7; i++){
        cout<<arr[i]<<"   ";
    }
    cout<<endl; 
    for(int i =0;  i<7; i++){
       for(int j= i+1; j<7 ;j++){
        if(arr[i]>arr[j]){
            swap (arr[i], arr[j]);
        }

       }
    }
        cout<<endl; 
    cout<<"Your sorted array is : ";
    for (int i =0; i<7; i++){
        cout<<arr[i]<<"   ";
    }
}