#include<iostream>

using namespace std;


int main(){

int n; 
int mask =0; 
cout<<"Enter n: ";
cin>>n; 

if (n==0)
{
    return 1; 
}

while (n!=0)
{   
    mask = (mask<<1)| 1; 
    n = n>>1; 
   
    
}
 int answer = (~n)&mask;
cout<<"The answer is: "<< answer<<endl; 


    return 0; 
}