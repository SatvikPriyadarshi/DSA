#include <iostream>

using namespace std;

// int main()
// {
//     int a;
//     cout << "Enter a: ";
//     cin >> a;

//     if (a > 0)
//     {
//         cout << "A is positive";
//     }
//     else
//     {
//         if (a < 0)
//         {
//             cout << "A is negative";
//         }

//         else
//         {
//             cout << "A is 0";
//         }
//     }
// }


// ***********using elif block***********


int main(){
int a;
    cout << "Enter a: ";
    cin >> a;
    
    if (a>0)
    {
        cout<<"A is positive";
    }
    else if (a<0)
    {
        cout<<"A is negative"; 

    }

    else{
        cout<<"A is 0";
    }
    

}