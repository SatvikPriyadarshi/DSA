#include<iostream>
#include<queue>

using namespace std;


int main(){
    
    priority_queue<int>maxi; // creating maximum return queue

    priority_queue<int,vector<int>,greater<int> >mini; 
    //above line show minmimum return queue

    maxi.push(2);
    maxi.push(19);
    maxi.push(8);
    maxi.push(6);
    int n = maxi.size();
    cout<<"Printing maxium queue: "<<endl; 
    for(int i =0; i<n; i++){
        cout<<maxi.top()<<" ";
        maxi.pop();
    }cout<<endl; 

    mini.push(19);
    mini.push(8);
    mini.push(6);
    mini.push(2);

     int min = mini.size();
    cout<<"Printing minium queue: "<<endl; 
    for(int i =0; i<min; i++){
        cout<<mini.top()<<" ";
        mini.pop();
    }cout<<endl; 

    cout<<"Khali hai kya Bhai mini me ?? : "<<mini.empty()<<endl; 
     cout<<"Khali hai kya Bhai maxi me ?? : "<<maxi.empty()<<endl; 
        return 0; 

}