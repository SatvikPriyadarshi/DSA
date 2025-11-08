#include <iostream>

using namespace std;

class Animal
{

public:
    string name;
    int health;

public:
    void bark()
    {
        cout << " Barking " << endl;
    }
};

class Human
{   
    public:
    string colour;
    void speak(){
        cout<<"Speaking ";
    }
};
 

 // multiple inheritance 

 class Hybrid: public Animal,public Human{

 };
int main()
{

    Hybrid h; 
    h.bark();
    h.speak(); 
    return 0;
}