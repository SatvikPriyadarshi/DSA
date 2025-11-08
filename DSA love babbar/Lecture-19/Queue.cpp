#include<iostream>
#include<queue>
using namespace std; 

int main(){

queue<string> q; 

     q.push("Satvik");
     q.push("Priyadarshi"); 
     q.push("Goldi");

     cout<<"First element : "<<q.front()<<endl; 
     cout<<"Last element : "<<q.back()<<endl; 
     q.pop();
     cout<<"First element : "<<q.front()<<endl; 
     cout<<"Size of queue is: "<<q.size()<<endl; 

    return 0; 
}