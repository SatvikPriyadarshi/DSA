#include<iostream>

using namespace std; 
int findPeak(int arr[], int size ){
    int s = 0; 
    int e= size-1; 
    int mid = s+(e-s)/2; 

    while (s<e)
    {
        if (arr[mid]< arr[mid+1]){
            s = mid+1; 
        }
        else{
            e = mid;
        }
        mid = s+(e-s)/2;
    }
    // return s; --> This will return the index of that peak element 
    return arr[s]; // --> This will return the element of that peak element
}
int main(){

int arr[6]= {2,4,6,8,5,3};

int peak = findPeak(arr,6);
cout<<"The peak element of this array is "<< peak<< endl; 

    return 0; 
}