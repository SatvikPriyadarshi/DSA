#include<iostream>

using namespace std; 

int main(){

int arr[7]= {9,1,-1,7,2,0,3};
int n =7; 
for(int i=1; i<n; i++){
    for(int j = 0; j < n; j++){
        if (arr[j] > arr[j+1])
        {
            swap(arr[j], arr[j+1]);
        }
        
    }
}

cout<<endl<<"Yout sorted array is : ";
for(int i=0; i<n; i++){
    cout<<arr[i]<<"  "; 
}

    return 0; 
}