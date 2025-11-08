#include<iostream> 

using namespace std; 
int main(){
char name [23]; 
cout<<"Enter your name: "; 
cin>>name; 
name[2] = '\0'; // it will terminate the character after 2nd index
cout<<"Your name is : "<< name<<endl; 
return 0;
}
