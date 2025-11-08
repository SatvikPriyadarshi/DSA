#include<iostream>

using namespace std; 

class Node{
    public: 
    Node *next; 
    int data; 

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
    ~Node(){
        int value = this->data; 
        if(this->next!=NULL){
            delete next;
            this->next = NULL;
        }
        cout<<endl; 
        cout<<"The deleted element is: " << value<<endl;
    }
};

void insertAtHead(Node*& head,int data){
    Node *temp = new Node(data);
    temp->next = head; 
    head = temp; 
    
}

void  insertAtTail(Node*& tail,int data){
    Node *temp = new Node(data);
    tail->next = temp;
    tail = temp;
}
void insertAtPos(Node *&tail, Node*& head,int pos, int data){
    if(pos == 1){
        insertAtHead(head,data);
        return ; 
    }

 
    Node *temp = head; 
       int cnt = 1 ;
    while(cnt< pos-1){
        temp = temp->next;
        cnt++;
    }

    // inserting at last pos
    if (temp->next == NULL)
    {
         insertAtTail(tail,data);
        return ;
    }

    // create a middle node

    Node* Nodetoinsert = new Node(data);
    Nodetoinsert->next = temp->next; 
    temp->next= Nodetoinsert;     
}

void print(Node*& head){
    Node* temp = head; 
    while (temp!= NULL)
    {
        cout<<temp->data<<" ";
        temp= temp->next; 
    }  
}

void deleteNode(Node*& head, int position ){
   
    if (position ==1 ){
        Node* temp = head; 
        head = head->next;
        temp->next = NULL;
        delete temp; 
        }

    else{ // deleteing last of position node
     
     Node* curr = head;
     Node* prev =  NULL;
     int cnt =1;
     while(cnt<position){
         prev = curr; 
        curr = curr->next;
        cnt++; 
     }

     prev->next = curr->next;
      curr->next = NULL;  // free up memory
     delete curr; 
    }
}
int main(){
  Node *node1 = new Node(10); 
    Node* head = node1; 
     Node* tail = node1; 
  
    insertAtHead(head,12);
    //print(head);
    insertAtTail(tail,17);
    insertAtTail(tail,16);
   
    insertAtPos(tail,head,1,19);
    print(head);

    deleteNode(head,4);
    print(head);

    return 0; 
}