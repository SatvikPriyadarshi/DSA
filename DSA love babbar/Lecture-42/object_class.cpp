#include<iostream>
#include"hero.cpp" // adding class from anther folder

using namespace std; 

  /*  class Hero {
        // properties
        // char name[133]; 
        int health; 
        // int level;

    }; */
int main(){

    // creation of object 
    Hero h1;
    cout<<"Size : "<< sizeof(h1)<<endl; 

    return 0; 
}