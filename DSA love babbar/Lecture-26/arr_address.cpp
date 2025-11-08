#include<iostream>


using namespace std; 

int main(){
     int arr[10]= {2,5,6,3,6}; 
     /*
     cout<<"Address of first memory block is : "<<arr<<endl; 
     
     cout<<"Addrss of first memory block is: "<<&arr[0]<<endl; 

     cout<<"4th element is :"<< *arr<<endl;
     cout<<"5th : "<<*(arr+1)<<endl; 
     cout<<"6th : "<<*(arr+1)<<endl; 
     cout<<"7th: "<<*(arr+2 )<<endl; 
*/

    int temp[10];
    cout<<sizeof(temp)<<endl; 
    int *ptr  = &temp[0];
    cout<<sizeof (ptr)<<endl;
    cout<<sizeof(ptr)<<endl; 
    //  int i =3; 
    //  cout<<i[arr]<<endl; 
    return 0;
}
