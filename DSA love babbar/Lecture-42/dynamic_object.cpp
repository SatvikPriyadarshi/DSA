#include<iostream>

using namespace std; 

class  Hero{
    public:
    int health;
    int level; 
};
int main(){

 Hero *b = new Hero;
 (*b).health = 100;
 (*b).level = 25; 

 cout<<"Health of Hero is "<<(*b).health<<" % "<<endl; 
 cout<<"Lever of Hero is: "<<(*b).level<<endl;
    return 0; 
}