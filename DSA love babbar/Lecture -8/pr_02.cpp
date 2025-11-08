#include<iostream>
using namespace std;

int main(){
     int n100, n50, n20, n10 ,n1; 
     n100=n50=n10= n20=n1=0; // Giving their initial value 
     int amount; 
     cout<<"Enter amount: ";
     cin>>amount;

     switch (amount>=100)
     {
     case 1:
     n100 = amount/100;
     // here amount is 1330 so after divide left amount is 30 amount = 1330-13*100 now amout is 30
     amount = amount-(100*n100);
         break;
     switch (amount>=50)
     {
     case 2:
     n50= amount/50; 
     amount = amount-(50*n50);
         break;
     }
     switch (amount>=20)
     {
     case 3:
     n20= amount/20; 
     amount = amount-(20*n20);
         break;
     }
     switch (amount>=10)
     {
     case 4:
     n10= amount/10; 
     amount = amount-(10*n20);
         break;
     }
     switch (amount>=1)
     {
     case 5:
     n1= amount/1; 
     amount = amount-(10*n1);
         break;
     }

     cout<<"100"<<n100<<endl; 
     cout<<"50"<<n50<<endl; 
     cout<<"20"<<n20<<endl; 
     cout<<"10"<<n10<<endl; 
     cout<<"1"<<n1<<endl; 
    

     }
    return 0;
}