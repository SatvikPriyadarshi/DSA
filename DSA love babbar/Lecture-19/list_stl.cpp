#include<iostream>
#include<list>

using namespace std; 

int main(){

    list<int>l; 
    //list<int>n (l); // it will copy the above list in it !
    list<int> n(5,100);
    cout<<"Printing N: "<<endl;
    for(int i:n){
        cout<<i<<" ";
    }cout<<endl; 
    l.push_back(2);
    l.push_back(5);
    l.push_back(6);
    for(int i:l){
        cout<<i<<" ";
    }cout<<endl; 

    l.erase(l.begin());

    for(int i:l){
        cout<<i<<" ";
    }
    cout<<"Size of list: "<<l.size()<<endl; 
   // cout<<"Capacity of list : "<<l.capacity()<<endl; 
    return 0; 
}