#include <iostream>
using namespace std;

int main()
{
char op;
    
int a,b; 
cout<<"Enter a: ";
cin>>a; 

cout<<"Enter b: ";
cin>>b; 

    cout<<"Enter the operation you want to do: ";
    cin>>op; 
    
    cout << endl;
    switch (op)
    {
    case '-':
     cout << "The subtractiong of "<< a << " and "<< b <<" is: "<< a-b << endl;
        break;

    case '+':
        cout << "The sum of "<< a << " and "<< b <<" is "<< a+b << endl;
        break;
    case '*':
        cout << "The multiply of "<< a << " and "<< b <<" is "<< a*b << endl;
        break;
    case '/':
        cout << "The divison of "<< a << " and "<< b <<" is "<< float(a/b) << endl;
        break;
    case '%':
        cout << "The modulas of "<< a << " and "<< b <<" is "<< a%b << endl;
    default:
        cout << "Enter a valid sign";
    }

    return 0;
}