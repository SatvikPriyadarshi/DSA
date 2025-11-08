#include<iostream>

using namespace std; 

int findPivot(int arr[], int size){
    int s =0, e = size -1; 
    int mid = s+(e-s)/2; 
    // cout<<mid<<"hh"<<endl;
    // cout<<arr[0]<<endl; 

    while(s<e){
        if (arr[mid]>=arr[0]){
            // cout<<arr[mid]<<endl; 
            s = mid+1; 
            
            // cout<<"yes" <<s<<endl;
        }
        else {
            e = mid; 
        }
        mid = s+(e-s)/2; 
       cout<<mid<<endl; 
        
    }
    return s; 
}
int main(){
int arr[5] = {7,9,1,2,3};

int piv = findPivot(arr,5);
cout<<"The pivot in this array is "<< piv<< endl; 
    return 0; 
}