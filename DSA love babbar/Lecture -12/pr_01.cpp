#include<iostream>

int BinarySearch(int arr[] , int key, int size){
    int start = 0; 
    int end = size-1; 
  int  mid = start+(end-start)/2;

    while (start<=end)
    {
        if (arr[mid]== key){
            return mid; 
        }

        if (arr[mid] < key ){
            start = mid+1; 

        }
        else{
            end = mid-1; 
        }

        mid = start+(end-start)/2; 
    }
    return -1;
    
}

using namespace std; 

int main (){
    
    int even[6] ={2,3,5,8,9,10};
    int odd[5] = {2,3,5,7,12};

   int evenIndex = BinarySearch(even,10, 6);
   int oddIndex = BinarySearch(odd, 6, 5);

    cout<<" 8 is present at index " << evenIndex <<endl; 
     cout<<" 7 is present at index " << oddIndex <<endl;
  

}