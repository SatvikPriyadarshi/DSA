#include<iostream>
using namespace std;

int findPivot(int arr[] ,int size){

    int s = 0, e = size-1; 
    int mid = s+(e-s)/2; 
    while (s<e)
    {
        if (arr[mid] >= arr[0]){
            s = mid+1; 
        }
        else{
            e = mid;
        }
        mid = s+(e-s)/2; 
    }
    return s;
}
int binSearch(int arr[], int start, int size, int key ){
    int s = start, e = size-1; 
    int mid = s+(e-s)/2; 
    while (s<=e)
    {
        if (arr[mid] == key){
            return mid; 
        }
        else if (arr[mid]> key )
        {
            e = mid -1; 
        }
        else {
            s = mid+1; 
        }
        int mid = s+(e-s)/2;  
    }
    return -1; 
}

int main(){
    int arr[5] = {7,9,1,2,3};
    int key = 9;
    int pivot = findPivot(arr, 5);
    

    if(key>=arr[pivot] && key <= arr[5-1]){
        cout<<"The key is "<< binSearch(arr, pivot, 5,9)<<endl;
    }
    else {
        cout<<"The key is "<< binSearch(arr,0,pivot,9)<<endl;  
        
    }
    return 0;
}