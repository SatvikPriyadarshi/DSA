#include<iostream>

using namespace std; 

void reverse(string &name, int s ,int e){
    if(s>e){
        return ; 
    }
    swap(name[s],name[e]);
    s++; 
    e--; 
    //recursive call

    reverse(name,s,e); 
}

int main(){

    string name ;
    cout<<"Enter your string to reverse: "; 
    cin>>name; 
    int s =0; 
    int e = name.length()-1; 
    reverse(name,s,e);

    cout<<"The reverse string is : "<< name<<endl; 
    return 0; 
}