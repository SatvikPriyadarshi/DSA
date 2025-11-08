#include<iostream>
#include<vector>

using namespace std; 

int main(){
    int i; 
    vector<int>varr; //Here varr is variable name 
    //vector<int>varr(5,1); if we know the size of our array 
    // then  we can declare like this 5 denote size of array
    // 1 denote initialize the array from 1 default case "0"

    cout<<"Capacity of vector : "<< varr.capacity()<<endl;
    varr.push_back(3);
    cout<<"Capacity of vector : "<< varr.capacity()<<endl;
    varr.push_back(6);
    cout<<"Capacity of vector : "<< varr.capacity()<<endl;
    varr.push_back(8);
    cout<<"Capacity of vector : "<< varr.capacity()<<endl;
    cout<<"Size of vecarr is : "<< varr.size()<<endl; 
    cout<<"Element at second index is: "<<varr.at(2)<<endl;
    cout<<"front element of array is: "<<varr.front()<<endl;
    cout<<"Back element of array is : "<<varr.back()<<endl; 
    cout<<"The array before pop "<<endl; 
    for(i=0; i<varr.size(); i++){
        cout<<varr[i]<<" ";
    }
    cout<<endl; 
    varr.pop_back();
    cout<<"The array after pop "<<endl; 
    for(i=0; i<varr.size(); i++){
        cout<<varr[i]<<" ";
    }
    cout<<"Size of vecarr before clear: "<<varr.size()<<endl;
    varr.clear();
    cout<<"Size of vecarr after clear: "<<varr.size()<<endl;

    return 0; 
}