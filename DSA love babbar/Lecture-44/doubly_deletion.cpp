#include<iostream>


using namespace std; 

class Node{
    public:
    Node* next;
    Node* prev; 
    int data; 
     Node(int data){
        this->data = data; 
        this->next = NULL; 
        this->prev = NULL; 
     }

     ~Node(){
        int val = this->data; 
        if(next != NULL){
            delete next; 
            next = NULL; 
        }
        cout<<"Memory is free: "<<val;
        cout<<endl;
     }
};

void insertAtHead(Node*& head, int data){
    Node* temp = new Node(data);
    temp->next = head; 
    head->prev = temp;
    head = temp; 
}
 void print(Node *& head){
    Node* temp = head; 
    while( temp!= NULL){
        cout<<temp->data<<" ";
        temp = temp->next ; 
    }
    cout<<endl;
}

void insertAtTail (Node *& tail, int data){
    Node* temp = new Node(data); 
    tail->next = temp; 
    temp->prev = tail; 
    tail = temp; 
}

void insertAtPos(Node*& head, Node*& tail ,int data, int pos){
    if(pos ==1 ){
        return insertAtHead(head,data);
    }

    int cnt =1; 
    Node * temp  = head; 
    while(cnt<pos-1){
        temp = temp->next; 
        cnt++; 
    }

    Node * nodeToInsert = new Node(data);

    nodeToInsert->next = temp->next ; 
    temp->next->prev = nodeToInsert; 
    temp->next = nodeToInsert; 
    nodeToInsert->prev = temp; 
}


void deleteNode(Node*& head, int position ){
   
    if (position ==1 ){
        Node* temp = head; 
        temp->next->prev = NULL; 
        head = temp->next; 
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
     
     curr->prev = NULL; 
     prev->next = curr->next; 
     curr->next = NULL; 
     delete curr; 
    }
}




int main(){
    Node *node1 = new Node(19);
    Node *head  = node1;
    Node * tail = node1;  
    print(head);
  
    insertAtHead(head,32);
    print(head); 
    insertAtTail(tail, 31); 
    print( head); 
    insertAtPos(head, tail, 23, 2); 
    print(head); 

    deleteNode(head, 2);
    print(head);
    deleteNode(head,1);
    print(head);
    insertAtHead(head, 23);
    print(head);
    deleteNode(head, 3);
    print(head);

    return 0; 
}
