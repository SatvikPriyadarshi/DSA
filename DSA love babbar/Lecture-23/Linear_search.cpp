#include<iostream>

using namespace std; 
     
     bool isPresent (int arr[][4], int key, int row, int col){
        for(int i =0 ; i<row; i++){
            for(int j = 0; j<col; j++){
                if (arr[i][j] == key)
                {
                    return 1; 
                }
                
            }
        }
        return 0; 
     }

int main(){

    int arr[3][4]; 

    for(int i = 0; i<3; i++){
        for(int j=0 ; j<4; j++){
            cin>>arr[i][j];
        }
    }

     for(int i = 0; i<3; i++){
        for(int j=0 ; j<4; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl; 
    }
    int target; 
    cout<<"Enter the key to find out is present or not : "; 
    cin>>target; 

    if(isPresent(arr,target, 3, 4)){
        cout<< target<< " is present in this given array: "; 
    }
    else{
        cout<< target <<" is not present "; 
    }

    return 0; 
}