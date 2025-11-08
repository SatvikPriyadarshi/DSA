#include<iostream>

using namespace std;

char toLowercase(char ch){
    if(ch >= 'a' && ch <='z'){
        return ch; 
    }
    else{
        char temp = ch-'A'+'a';
    }
    char temp ;
}

int lenOfStr(char name[]){
    int i =0; 
    int len =0; 
    while (name[i]!='\0')
    {
        len++; 
        i++; 
    }
    return len; 
}

bool checkPali(char name[], int n){
    int s = 0; 
    int e = n-1; 
    while (s<=e)
    {
       if(toLowercase(name[s]) != toLowercase(name[e])) {
        return 0; 
       }
       else{
        s++;
        e--; 
       }
    }
    return 1; 
    
}


int main(){
    char name[23];
    cout<<"Enter the string : ";
    cin>>name; 

    int len = lenOfStr(name); 
    int pali = checkPali(name,len);

    // cout<<"Palidrom or not !: "<<checkPali(name,len);
    if (pali ==1 ){
        cout<<"The given string is palidrom"<<endl;
    }
    else{
        cout<<"The string is not palidrom";
    }
    return 0 ; 
}