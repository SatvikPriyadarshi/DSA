#include<iostream>
using namespace std;

int main(){
    int n; 
    cout<<"Enter n: ";
    cin>>n ;
    int row=1;

    while (row<=n)
    {
        //print krao space 
        int space = n-row;
        while (space)
        {
            cout<<" ";
            space--;
        }
        //print krao 2nd traingle 
        int col =1; 
        while (col<=row)
        {
            cout<<col;
            col++;
        }
        
        //print 3rd krao traingle
        int start = row-1;
        while (start)
        {
            cout<<start;
            start--;
        }
        row++;
        cout<<endl;
        
    }
    
    return 0;
}