#include <iostream>

using namespace std;
class Node
{
public:
    Node *next;
    int data;
    Node *prev;
    Node(int data)
    {
        this->data = data;
        this->prev = NULL;
        this->next = NULL;
    }
};

void insertAtHead(Node *&head, int data){
    Node *temp = new Node(data);
    temp->next = head;
    head->prev = temp; 
    head = temp;
}

void insertAtTail(Node *&tail, int data){
     Node* temp= new Node(data);
     tail->next = temp;
     tail->prev = tail;
     tail = temp;
}
void print(Node *&head){
    Node* temp = head;
    while (temp != NULL)
    {
       cout<<temp->data<<" ";
        temp = temp->next; 
    }
    cout<<endl; 
}

void insertAtPos(Node *&tail, Node*& head, int pos, int data){
    
    if (pos == 1){
        return insertAtHead(head,data);
    }
    Node* temp = head; 
    int cnt = 1; 
    while(cnt <pos-1){
        temp = temp->next;
        cnt++; 
    }

    // inserting at last position
    if(temp->next == NULL){
        return insertAtTail(tail, data);
    }

    // createing a new node for position insertion
    Node* nodeToInsert = new Node(data);

    nodeToInsert->next = temp->next; 
    temp->next->prev = nodeToInsert; 
    temp->next = nodeToInsert; 
    nodeToInsert = temp;
    
}

int main()
{

    Node *node1 = new Node(10);
    Node* head = node1; 
    Node* tail = node1;
    print(head);
    insertAtHead(head, 34);
    print(head);
     insertAtHead(head, 82);
    print(head);
    insertAtTail(tail,23);
    print(head);
    insertAtPos(tail, head,5,19); 
    print(head);
    
    return 0;
} 