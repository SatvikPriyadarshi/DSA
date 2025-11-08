#include<iostream>

using namespace std; 

class Stack {
    public: 
    int *arr ; 
    int size ; 
    int top; 

    Stack(int size){
        this->size = size; 
        arr = new int[size];
        top  = -1; 
    }

    void push(int data){
        if(size - top > 1 ){
          top = top+1; 
          arr[top] = data; 
        }
        else{
            cout<<"Stack is overflow !"<<endl;
        }
    }

    void pop( ){
        if(top>= 0){
        top = top-1;
        }
        else{
            cout<<"Stack is underflow: "<<endl; 
        }
    }

    int peek(){
         if(top >= 0){
            return arr[top]; 
         }
         else{
            cout<<"Stack is empty ";
         }
    }
    bool isEmpty(){
        if (top == -1 ){
            return true; 
        }
        else{
            return false; 
        }
    }
};

int main(){

    Stack s(5) ;
    s.push(6); 

    return 0; 
}