#include<iostream>
using namespace std;

// int main(){
    
//     int n ; 
//     cout<<"Enter n: ";
//     cin>>n ;

//     int row=1; 
//     while (row<=n)
//     {
//         int space =n-row; 
//         while (space)
//         {
//             cout<<" ";
//             space--;
//         }
//         int col=1; 
//         while (col<=row)
//         {
//             cout<<row;
//             col++;
//         }
//         row++;
//         cout<<endl;
        
//     }
    
//     return 0;
// }




int main(){
int n =4; 

for(int i=0; i<n; i++){
    for(int i=0; i<n-i; i++){
        cout<<" ";
    }
    for(int j = 0; j<i; j++){
        cout<< i ;
        
    }
    cout<<endl;
}

    return 0; 

}