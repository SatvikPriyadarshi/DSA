#include<iostream>

using namespace std; 

class Node{

    public: 
    int data; 
    Node* next; 

    Node(int data){
        this->data = data; 
        this->next = NULL; 
    }
};

void insertAtHead(Node *&head,int data){
    Node* temp = new Node(data);
    temp->next = head; 
    head = temp;
}

void insertAtTail(Node*& tail,int data){
    Node *temp = new Node(data);
    tail->next = temp;
    tail = temp;

}

void insertAtPos(Node*& tail,Node*& head, int pos, int data){


    if (pos == 1){
        insertAtHead(head,data);
        return ; 
    }
 
    Node * temp = head;
     int cnt = 1; 
    while (cnt<pos-1)
    {
        temp = temp->next; 
        cnt++;
    }

   // inserting at last position
    if (temp->next == NULL){
        insertAtTail(tail,data);
        return ; 
    }
    // creating a new for data
    Node* nodeToInsert= new Node(data); 
    nodeToInsert->next = temp->next;
    temp->next = nodeToInsert; 
    
}

    void print(Node *&head){
        Node* temp = head; 

        while (temp != NULL)
        {
            cout<<temp->data<<" "; 
            temp = temp->next; 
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

  
    return 0; 
}