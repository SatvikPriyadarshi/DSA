#include<iostream>
#include<stack>

using namespace std; 

int main(){

    stack<int>s; 

    s.push(5);
    s.push(6); 
    // for(int i =2; i<25; i = i+3){
    //     s.push(i);
    // }
    
    
    cout<<"printing top element of stack : "<<s.top()<<endl; 

        // for(int i = 0; i<25; i++){
        //     cout<<"printing "<< i <<" ith element of stack : "<<s.top()<<endl; 
        // }
        
    if(s.empty() == true){
        cout<<"The stack is empty: "<<endl; 
    }
    else{
        cout<<"The stack is not empty: "<<endl; 
    }
    cout<<"Size of stack is : "<<s.size();
   
    return 0; 
}