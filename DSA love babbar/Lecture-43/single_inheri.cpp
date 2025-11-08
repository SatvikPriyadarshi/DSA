#include<iostream>

using namespace std; 

    class Animal{

        public: 

        string name; 
        int health; 
    public: 
    void speak(){
        cout<<"Speaking "<<endl; 
    }
    };

    class Dog: public Animal{
    string colour; 
    };

int main(){

    Dog puppy; 
    puppy.health = 33;
    puppy.speak();
    cout<<puppy.health<<" % "<<endl; 

    return 0; 
}