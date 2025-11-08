#include<iostream>

using namespace std; 

    int findLargesum(int arr[][3], int n, int m){
        int maxi = -10000; 
        int rowindex = -1; 
        for(int i =0 ; i<3; i++){
              int sum =0; 
            for(int j = 0 ; j<3 ; j++){ 
                sum += arr[i][j];
            }
            if (sum>maxi){
                maxi = sum; 
                rowindex = i;  
            }
        }
        cout<<"The maxium sum is : "<<maxi <<endl; 
        return rowindex; 
    } 

int main(){

    int arr[3][3]; 
    cout<<"Enter the elements in array : ";
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            cin>>arr[i][j];
        }
    }

    int large = findLargesum(arr, 3, 3); 
    cout<<"The rowindex of maxium sum is : "<<large<<endl; 
     
    return 0; 
}