#include<iostream>

using namespace std; 


bool findKey(int arr[],int key , int size ){

    // base case 

    if (size == 0){
        return false; 
    }

    if (arr[0]==key){
        return true; 
    }
    else{
        bool remainingPart =findKey(arr+1,key , size-1);
        return remainingPart; 
    }
    
}

int main(){

    int arr [6] = {  2, 5, 7, 9, 8 , 0 };

    int key = 10; 
    int size = 6;

    bool ans = findKey(arr,key,size); 

    if ( ans){
        cout<<"Your key is present "<<endl; 
    }

    else{
        cout<<"Your key is not present "<<endl; 
    }

    return 0; 
}