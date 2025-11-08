#include<iostream>

using namespace std; 

int main(){

int arr[3][4]; 

/*for(int i =0; i<3; i++){ // it takes input row wise 
    for(int j =0; j<4; j++){
        cin>>arr[i][j];
    }
}
*/
// now another way to take input column wise 

    for (int i =0; i<4; i++){
        for(int j = 0; j<3; j++){
            cin>>arr[j][i]; 
        }
    }

    // print kar do 
    for(int i = 0; i<3 ; i++){
        for(int j =0; j<4; j++){
            cout<<arr[i][j] <<" "; 
        }
        cout<<endl; 
    }


    return 0; 
}