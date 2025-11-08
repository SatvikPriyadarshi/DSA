#include<iostream>

using namespace std;

    bool checkPalindrome(string name ,int s, int e){
        if (s>e){
            return true;
        }

        if(name[s] != name[e]){
            return false;
        }
        else{
            return checkPalindrome(name,s+1,e-1);
        }
    }
int main(){

    string name; 
    cout<<"Enter string : "; 
    cin>>name; 

    bool palinrome = checkPalindrome(name,0,name.length()-1); 

    if(palinrome){
        cout<<"The entered string is palindrome "; 
    }
    else{
        cout<<"The entered string is not palindrome ";
    }

    return 0; 
}