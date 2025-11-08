#include<iostream>
using namespace std;


    bool search(int arr[] , int n, int key){
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == key)
            {
               return 1; 
            }
            
        }
        return 0; 
    }
int main(){
    int key;
    int arr[10]= {34,21,56,27,8,2,87,-4,0,98};
    cout<<"Enter the value you want to search in array: ";
    cin>>key; 

    int srch = search(arr, 10, key);
    if (srch ==1)
    {
        printf("The key %d is present in this array ",key);
    }
    else{
        printf("The key %d not present in this array",key);
    }    

    return 0;
}


// Another method to solve this program


#include<iostream>
using namespace std;

    bool search(int arr[], int n,int key){
        int linear =0; 
        for (int i = 0; i < n; i++)
        {
            if (arr[i]==key)
            {
                linear =1; 
            }
            
        }
        return linear; 
    }
int main(){
    int arr [10] = {5,7,-2,10, 22, -2, 0,5,22, 1};
    // Whether 1 is present or not ?
    int key; 
    cout<<"Enter the number you want to search in array: ";
    cin>>key; 
    int srch = search(arr, 10, key);
    if (srch==1)
    {
        cout<<"Yes "<< key <<" is present in array";
    }
    else{
        cout<<key<<" is not present in array";
    }
    
    
 