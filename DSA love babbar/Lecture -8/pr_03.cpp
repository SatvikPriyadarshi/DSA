// #include<iostream>
// using namespace std;

  
//     int power(int x ,int y ){ 
//         int answer = 1; 
//         for (int i = 1; i<=y; i++)
//         {
           
//             answer = answer*x; 
//         }
//         return answer; 
//     }

// int main(){
//     int a,b; 

//     cout<<"Enter a: ";
//     cin>>a; 
//     cout<<"Enter b: ";
//     cin>>b; 
//   int ans = power(a,b);
   
//     cout<<"Answer is: "<<ans<<endl; 
// }


//another sortest method to write a function





#include<iostream>
using namespace std;

  
    int power(){ 
        int a,b; 
    cout<<"Enter a: ";
    cin>>a; 
    cout<<"Enter b: ";
    cin>>b;
        int answer = 1; 
        for (int i = 1; i<=b; i++)
        {
           
            answer = answer*a; 
        }
        return answer; 
    }

int main(){

   
  int ans = power();
   cout<<"Answer is: "<<ans<<endl; 
   

}