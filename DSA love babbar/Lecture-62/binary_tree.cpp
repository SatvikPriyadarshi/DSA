#include<iostream>
#include<queue>

using namespace std; 

class node{
    public:

    int data;
    node* right; 
    node* left ; 

    node(int d){
        this->data =d; 
        this->right = NULL; 
        this->left  = NULL; 
    }
}; 

 node* builtRoot(node* root){
    int data; 
    cout<<"Enter the data: "; 
    cin>>data; 
    root = new node(data); 
    if(data == -1){

        return NULL; 
    }
    cout<<"Enter the data for inserting in left of the tree: "<<endl; 
    root->left = builtRoot(root->left); 

    cout<<"Enter the data for inserting in the right of tree: "<<endl; 
    root->right = builtRoot(root->right); 
 }

 void levelOrderTraversing(node* root){
    queue<node*>q; 
    q.push(root); 
    q.push(NULL); 

    while (!q.empty())
    {
       node* temp = q.front(); 
       q.pop(); 
       if(temp == NULL){// purana wala level complete traverse ho chuka hai
       cout<<endl; 
            if(!q.empty()){// queue still have some child nodes
            q.push(NULL); 
            } 
        }
        else{
            cout<< temp->data<< " ";
            if(temp->left){
                q.push(temp->left); 
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }  
 }
int main(){
    node* root = NULL; 
// 1 3 7 -1 -1 11 -1 5 17 -1 -1 -1 
    root = builtRoot(root); 

     levelOrderTraversing(root);
    return 0; 
} 