#include<iostream>
using namespace std;

int main(){
    int arr[7] = {2,3,6,2,3,6,5};
        int answer =0; 
    for (int i = 0; i < 7; i++)
    {
        answer = answer^arr[i];
        
    }
    cout<<"unique solution is "<< answer ;
    
    return 0;
}