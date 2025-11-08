#include<iostream>
using namespace std;

void swapAlt(int arr[],int n){
    
    int temp;
    for (int i = 0; i < n; i+=2)
    {
       if (i+1 < n)
       {
        //    swap(arr[i],(arr[i+1]));
        temp = arr[i+1];
        arr[i+1] = arr[i];
        arr[i] = temp; 
       }
       
    } 
    
}

void printarr(int arr[], int n){
    for (int i = 0; i <n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}


int main(){
    int even[8] ={5,2,9,4,7,6,1,0};
    int odd[5] = {11,33,9,76,43};

    swapAlt(even, 8);
    swapAlt(odd,5);

    printarr(even, 8);
    printarr(odd, 5);

    return 0;
}