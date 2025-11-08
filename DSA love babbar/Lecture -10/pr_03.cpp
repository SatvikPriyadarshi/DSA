#include<iostream>
using namespace std;


   int checkDuplicate(int arr[], int n ){
        int answer = 0; 

        // Xor ing all the array element 
        for (int i = 0; i < n; i++)
        {
          answer =answer^arr[i];
        }
        // XOR [1,n-1]
        for (int i = 1; i < n; i++)
        {
            answer = answer^i;
        }
        return answer ; 
    }
int main(){
    int arr[5] = {1,2,3,4,2};
   int chk=  checkDuplicate(arr, 5);

        cout<<"The duplicate number is: "<< chk<<endl;
    
    return 0;
}