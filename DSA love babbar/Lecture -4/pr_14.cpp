#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter n: ";
    cin >> n;
    int row = 1; 
    char count = 'A';
    while (row<n)
    {
        int col =1; 
        
        while (col<=row)
        {
            cout<<count<<" ";
            count++;
            col++;

        }
        row++;
        cout<<endl;
    }
    
    return 0;
}