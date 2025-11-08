#include<iostream>

using namespace std; 

    class Hero{
        public:
        int level; 
        int health; 
        string name[233]; 

    };
int main(){

    Hero ramesh; 
    ramesh.level = 10; 
    ramesh.health = 5;
    cout<<"Level = "<<ramesh.level<<endl; 
    cout<<"Name is : "<<ramesh.health<<endl; 
       return 0; 
}