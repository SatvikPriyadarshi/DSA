#include<iostream>

using namespace std; 

class Hero {
    public: 
    int health; 
    int level;
    
    Hero(int health, int level){
        this->level = level; 
        this-> health = health;
    }
    void print(){
        cout<<"Health is: "<< this->health<<"%"<<endl; 
        cout<<"Level is "<<this->level<<endl; 
    }

};
int main(){

    Hero suresh(70,5);
    suresh.print();
    Hero R(suresh);
    R.print();

    return 0; 
}