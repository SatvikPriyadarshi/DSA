#include<iostream>
#include<queue>
using namespace std; 


int main(){

queue<int>q; 

q.push(23); 
q.push(34); 
q.push(45); 
q.push(0); 
q.push(4); 
q.push(2); 

cout<<"The size of queue is "<< q.size()<<endl; 

q.pop(); 
cout<<"The size of queue is "<< q.size()<<endl; 
for(int i  =0; i<q.size(); i++){
    cout<<"The "<< i << " of queue is : "<<q.front()<<endl; 
    q.pop();
    }
cout<<"The front element of queue is : "<< q.front()<<endl; 
cout<<"The rear element of queue is : "<< q.back()<<endl; 
    return 0; 
}