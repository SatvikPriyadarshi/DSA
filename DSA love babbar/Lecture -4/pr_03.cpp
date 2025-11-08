#include<iostream>
using namespace std;

int main(){
    int i =1;
   
    int n; 
    cout<<"Enter n: ";
    cin>>n ;
    int count =1; 
    while (i<=n)
    {
         int j =1;
        while (j<=n)
        {
            cout<<count<<" ";
            count= count+1;
            j++;
        }
        i++;
        cout<<endl;
    }
    
    return 0;
}