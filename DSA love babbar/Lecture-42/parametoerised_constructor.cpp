#include<iostream>

using namespace std; 

class Hero{
    public: 
    Hero (int health){
      
      this->health = health ;
           cout<<"This -> "<< this<<endl; 
    }
};

int main(){

    Hero ramesh(10);
    cout<<"Address of ramesh is :"<< &ramesh<<endl; 

    return 0; 
}