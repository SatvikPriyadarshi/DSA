#include<iostream>
#include<string>
#include<stack>

using namespace std; 

int main(){

stack<char>c; 
string st ; 
cout<<"Enter your string : "; 
cin>>st; 

for(int i =0;  i<st.length(); i++){
    char ch = st[i];
    c.push(ch);
}

string ans = "";

while(!c.empty()){
     char ch = c.top(); 
    ans.push_back(ch);
    c.pop();
}

cout<<"Your reverse string using stack is : "<<ans;

    return 0; 
}