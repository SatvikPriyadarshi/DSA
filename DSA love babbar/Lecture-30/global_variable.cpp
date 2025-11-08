#include<iostream>


using namespace std; 

int score = 15; 

void aa(int n){
    cout<<n<<endl; 
    score = score+1;
}

void bb (int b){
    cout<<b<<endl; 
    cout<<score; 
}

int main(){

    int a = 5; 
    int b = 6; 
    aa(a); 
    bb(b);
    return 0; 
}