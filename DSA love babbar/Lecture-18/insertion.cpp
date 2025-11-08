#include<iostream>

using namespace std; 

int main()
{
    int arr[6] = {-1,9,0,8,2,3};
     int n = 6; 
    for(int i =1; i<n; i++){
        int temp = arr[i];
        int j = i-1; 
        while(j>=0 && arr[j]> temp){
            arr[j+1] = arr[j]; 
        }
        arr[j+1] = temp; 
    }
    cout<<"Your sorted array is : "<<endl; 

    for(int i=0; i<n; i++){
        cout<<arr[i]<<"  "; 
    }
    return 0;
}