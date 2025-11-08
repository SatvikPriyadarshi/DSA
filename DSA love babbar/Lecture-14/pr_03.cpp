#include<iostream>

using namespace std; 
long long int binSqRoot(int n ){
int s = 0 , e = n; 
long long int ans = -1;  
long long int mid = s+(e-s)/2; 

while (s<=e)
{
    long long int square = mid*mid; 

    if (square == n){
        return mid; 
    }
    if(square < n){
        s = mid+1; 
        ans = mid; 
    }
    else{
        e = mid-1; 
    }
    mid = s+(e-s)/2;
}
return ans; 
}

double morePrecision (int n, int precision, int temSol){
    double factor = 1;
    double ans = temSol;
    for (int i =0; i<precision; i++){
        factor = factor/10;
        for(double j =ans; j*j<n; j= j+factor){
            ans = j; 
        }
    }
    return ans; 
}
int main(){

int n;  
cout<<"Enter a number to find square root: ";
cin>>n; 
long long int squareroot = binSqRoot(n);
int tempsol= binSqRoot(n);


cout<<"Square root of " << n << " is "<< squareroot<<endl; 
cout<<"final answer is : "<< morePrecision(n,3,tempsol);

return 0; 

}