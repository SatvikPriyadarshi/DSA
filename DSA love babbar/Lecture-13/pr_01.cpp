#include<iostream>
using namespace std;

int findOcc(int arr[], int size, int key){
    int s =0, e = size-1; 
    int mid = s+(e-s)/2; 
    int ans =-1; 

    while (s<=e)
    {
        if (arr[mid]==key)
        {
            ans = mid; 
            e = mid -1; 
        }
        else if(arr[mid]>key){
            s = mid+1; 
        }
        else{
            e = mid-1;
        }
        mid = s+(e-s)/2; 
    }
    return ans;
}

int lastOcc(int arr[], int size, int key){
    int ans =-1; 
    int s = 0 , e = size-1;
    int mid =  s+(e-s)/2;
    while (s<=e)
    {
        if (arr[mid] == key)

        {
             ans = mid; 
             s = mid+1; 
        }
        else if (arr[mid]>key)
        {
         s = mid+1; 
        }
        else{
            e = mid-1 ; 
        }
        mid = s+(e-s)/2;   
    }
    return ans;    
}
int main(){
    int even [5] = {1,2,3,3,5};
    int first = findOcc(even, 5, 3);
    int last = lastOcc(even ,5, 3);
    cout<<"First Occurence of 3 is at index "<< first << endl; 
    cout<<"Last Occurence of 3 is at index "<< last << endl;

return 0;
}