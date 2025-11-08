#include<iostream>
#include<deque>

using namespace std; 

int main(){

    deque<int>d;
    d.push_back(5);
   
    d.push_front(1);
    for(int i=0; i<d.size(); i++){
        cout<<d[i]<<" ";
    }cout<<endl; 
    // d.pop_front();
   cout<<"Element at 1st Index is : "<<d.at(1)<<endl;
   cout<<"Front of first element is : "<<d.front()<<endl; 
   cout<<"Back of last element is : "<<d.back()<<endl; 
   cout<<"Empty or not: "<<d.empty()<<endl; 
   cout<<"Before erase: "<<d.size()<<endl; 
   d.erase(d.begin(), d.begin()+1);
   cout<<"After erase : "<<d.size()<<endl; 
   for(int i:d){
    cout<<i<<endl; 
   }

    return 0; 
}