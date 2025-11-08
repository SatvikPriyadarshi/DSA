#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter n: ";
    cin >> n;
    int row = 1;
    while (row<=n)
    {
        //phle space print karlo 
        int space = n-row; 
        while (space)
        {
            cout<<" ";
            space--;
        }
        
        // Stars print karlo 

        int col =1 ;
        while (col<=row)
        {
            cout<<"*";
            col++;
        }
        row++;
        cout<<endl;
        
    }
    
    return 0;
}