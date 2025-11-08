#include<iostream>
#include<algorithm>
#include<vector>

using namespace std; 


int main(){

    vector<int>v; 
    v.push_back(2); 
    v.push_back(3);
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    cout<<"Binaray search find 0: "<<binary_search(v.begin(),v.end(),0)<<endl;
    cout<<"Binaray search find 6: "<<binary_search(v.begin(),v.end(),6);
    cout<<"Lowere bound --> "<< lower_bound(v.begin(), v.end(),6)-v.begin()<<endl;
    cout<<"Upper bound --> "<< upper_bound(v.begin(), v.end(), 7)-v.begin()<<endl; 

    int a = 6; 
    int b =2;
    cout<<"Max --> "<<max(a,b)<<endl;
    cout<<"Min --> "<<min(a,b)<<endl;
    swap(a,b);
    cout<<"a : "<< a <<" b : "<< b<<endl; 
    string abcd = "abcd";
    reverse(abcd.begin(), abcd.end());
    cout<<"String -->"<<abcd<<endl;
    rotate(v.begin(), v.begin()+1,v.end());

    for(int i:v){
        cout<<i<<" ";
    }cout<<endl; 

    sort(v.begin(),v.end());
    for(int i:v){
        cout<<i<<" "; 
    }

    return 0; 
}