#include<iostream>
using namespace std;


    void printArray(int arr[],  int size){

        for (int  i = 0; i < size; i++)
        {
            cout<<arr[i]<<endl; 
           
        }
         cout<<"Printing Done!";
    }



int main(){
    int first [15]= {23,62,83};

    printArray(first, 15);

     int firstSize = sizeof(first)/sizeof(int);
    cout<<"Size of fifth is "<<firstSize<<endl; 
    return 0;
}