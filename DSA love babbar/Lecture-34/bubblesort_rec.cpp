#include<iostream>

using namespace std; 

    void bubbleSort(int arr[], int n){
        if (n ==1 || n ==0){
            return ; 
        }

        for(int i =0; i<n-1; i++){
            if(arr[i]>arr[i+1]){
                swap(arr[i], arr[i+1]); 
            }
        }
        // recursive call
        bubbleSort(arr, n-1); 
    }

int main(){

    int arr[12]; 
    int n; 
    cout<<"Enter the size of the array: "; 
    cin>>n ; 
    for (int i =0 ; i<n; i++){
        cout<<"Enter the "<<i+1 <<"elemnet of the array: "; 
        cin>>arr[i];
    }
     cout<<"Your  array before sorting is: "; 
    for(int i =0; i<n; i++){
        cout<<arr[i]<<" "; 
    }
    cout<<endl; 
    bubbleSort(arr,n); 

    cout<<"Your sorted array is: "; 
    for(int i =0; i<n; i++){
        cout<<arr[i]<<" "; 
    }

    return 0; 
}