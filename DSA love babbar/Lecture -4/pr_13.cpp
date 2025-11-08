#include<iostream>
using namespace std;

int main(){
     int n;
    cout << "Enter n: ";
    cin >> n;
    int row = 1;
    char ch = 'A';
    while (row<=n)
    {
        int col=1; 
        
        while (col<=row)
        {
        cout<<ch<<" ";
        col++;
        
        }
        row++;
        ch++;
        cout<<endl;
    }
    
    return 0;
}