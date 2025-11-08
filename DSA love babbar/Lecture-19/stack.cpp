# include<iostream>
#include<stack>
using namespace std; 

int main(){

    stack<string>s; 
     
     s.push("Satvik");
     s.push("Priyadarsi");
     s.push("Goldi"); 
     
     cout<<"Top element : "<<s.top()<<endl; 
     s.pop();
     cout<<"Top element : "<<s.top()<<endl; 
     cout<<"Size of stack: "<<s.size()<<endl; 
     cout<<"Empty of not : "<<s.empty()<<endl; 
    return 0;
}