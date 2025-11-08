#include<iostream>
using namespace std;

int main(){
      int n; 
     
    cout<<"Enter n: ";
    cin>>n; 
    
    int row =1; 

    while (row<=n)
    {
       
       int col=1;
        char ch = 'A';
       while (col<=n)
       {
           cout<<ch<<" ";
           ch++;
           col++;
       }
       row++;
       cout<<endl;
       
      
    }
    
    return 0;
}