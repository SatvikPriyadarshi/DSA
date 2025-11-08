#include<iostream>

using namespace std; 
int lenOfStr(char str[]){
    int i =0; 
    int len =0; 
    while (str[i]!='\0')
    {
        len++; 
        i++; 
    }
    return len; 
}

int main(){
char str [23];
cout<<"Enter the string: ";
cin>>str;

int lenght = lenOfStr(str);
cout<<"The length of string is : "<< lenght<<endl; 

    return 0 ; 
}