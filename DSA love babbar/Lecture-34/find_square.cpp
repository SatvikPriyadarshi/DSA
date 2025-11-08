#include<iostream>

using namespace std; 

    int power(int a, int b){
        if (b ==0){
            return 1;
        }
        if (b == 1){
            return a; 
        }
        // recursive call
        int ans = power(a,b/2);

        if(b%2==0){
            // even case
            
            return ans*ans; 
        }
        else{
            return a*ans*ans; 
        }
    }

int main(){

    int a,b; 
    cout<<"Enter a: ";
    cin>>a; 
    cout<<"Enter b: "; 
    cin>>b; 

    int ans = power (a,b);
    cout<<"Your answer is : "<<ans; 
    return 0; 
}