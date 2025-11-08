#include<iostream>

using namespace std; 

    class Hero{

         private: 
        int health; 

        public:
        char level;
        
        int getHealth(){
            return health; 
        }

        void setHealth(int h){
            health = h;
        }
    


    };

int main(){

    Hero ramesh; 

    cout<<"Health is: "<< ramesh. getHealth()<<endl;
    ramesh.setHealth(10);
    cout<<"Health is: "<< ramesh. getHealth();
        return 0; 
}