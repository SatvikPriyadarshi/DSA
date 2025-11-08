// #include<iostream>
// using namespace std;

// int main(){
//        int n; 
//     cout<<"Enter n: ";
//     cin>>n; 
//     int row =1; 
//     while (row<=n)
//     {
//         int column=1; 
//         int value = row;
//         while (column<=row)
//         {
//             cout<<value<<" ";
//             value--;
//             column++;
//         }
//         row++; 
//         cout<<endl;
        
//     }
    
//     return 0;
// }





// *********Using 2nd method to solve using formula (row-column+1)******





#include<iostream>
using namespace std;

int main(){
       int n; 
    cout<<"Enter n: ";
    cin>>n; 
    int row =1; 
    while (row<=n)
    {
        int column=1; 
        while (column<=row)
        {
            cout<<row-column+1<<" ";
            column++;
        }
        row++; 
        cout<<endl;
        
    }
    
    return 0;
}