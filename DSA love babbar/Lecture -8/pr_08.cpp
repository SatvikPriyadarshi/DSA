#include<iostream>
using namespace std;


    int Ap(int n){
        int answer = (3*n+7);
        return answer;
    }

int main(){
    int n; 
    cout<<"Enter n: ";
    cin>>n; 
    
    int ans = Ap(n);
    cout<<"The answer is : "<< ans <<endl; 
        return 0;
}