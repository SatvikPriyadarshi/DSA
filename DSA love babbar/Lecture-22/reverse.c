#include<stdio.h>
void reverse(int arr[], int n){
    int temp ; 
    int i =0; 
    while (i<n)
    {
        temp = arr[i]; 
        arr[i] = arr[n-i];
        arr[n-i] =temp; 
        i++;
    }
     
}
int main(){

int arr[5] = {2,3,7,2,1};

reverse(arr, 5);
printf("Your reverse array is : %d",arr); 
    return 0;
}