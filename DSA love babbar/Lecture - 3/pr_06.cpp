#include<iostream>

using namespace std; 


int main(){

    char c;
    cout<<"Enter the value for character c: ";
    cin>>c;

    if (c>=97 && c<=122)
    {
        cout<<"The character is in lower case";
    }
    else if (c>=65 && c<=90){
        cout<<"The character is in upper case";
    }
    else{
        cout<<"character is in digit ";
    }
    


}