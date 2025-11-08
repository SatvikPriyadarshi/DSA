#include<iostream>
#include<array> // Standard library for the STL array
using namespace std; 

int main(){
    int basicarr[3]= {3,5,2}; 
    array<int,4>stlarr = {7,4,1,2};

    int size  = stlarr.size();
    for (int i = 0; i < size; i++)
    {
        cout<<stlarr[i]<<" ";
    }
    cout<<endl;

    cout<<"Element at 2nd Index "<< stlarr.at(2)<<endl; 
    cout<<"Empty of not "<<stlarr.empty()<<endl;
    cout<<"First element of arr is : "<<stlarr.front()<<endl; 
    cout<<"Last element of arr is : "<< stlarr.back()<<endl; 

    
    return 0; 
}