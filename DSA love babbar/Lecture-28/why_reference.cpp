#include<iostream>

using namespace std; 

    void update(int n){
        n = n+1;
    }

    void update1(int &n){
        n = n+1;
    }

int main(){

    int n =5; 
    cout<<"Before function call: "<<n <<endl; 
    update (n );
    cout<<"After funtion call : "<< n<<endl; 

    cout<<"Before function call: "<<n <<endl; 
    update1 (n );
    cout<<"After funtion call : "<< n<<endl; 
    return 0;   
}