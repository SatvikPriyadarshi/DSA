#include<iostream>

using namespace std; 

int main(){

int n; 
int row=1; 

cout<<"Enter n: ";
cin>>n;

while (row<=n)
{
    int column =1; 
    while (column<=row)
    {
        cout<<row<<" ";
     column++;
    }
    row++;
    cout<<endl; 
    
}



}