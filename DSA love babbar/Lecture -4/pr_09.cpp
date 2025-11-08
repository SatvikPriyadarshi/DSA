#include<iostream>
using namespace std;

int main(){
    int n; 
    cout<<"Enter n: ";
    cin>>n; 
    char ch = 'A';
    int row =1; 

    while (row<=n)
    {
        int column =1;
        
        while (column<=n)
        {
            cout<<ch<<" ";
            column++;

        }
        row++;
        ch++;
        cout<<endl;
        
    }
    
    return 0;
}