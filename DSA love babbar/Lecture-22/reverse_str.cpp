#include<iostream>

using namespace std; 
void reverse(char str [],int n){
    int s =0; int e= n-1; 
    while (s<e){
    swap(str[s],str[e]);
    s++; e--; 
    }
}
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

    char str [10]; 
    cout<<"Enter the stirng : "; 
    cin>>str;
     int length = lenOfStr(str); 
    reverse(str,length);
    
    cout<<"Your reverse string is : "<<str; 
    return 0 ;
}