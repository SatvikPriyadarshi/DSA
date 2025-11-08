#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};

void insertAtHead(Node *&head, int data)
{
    Node *temp = new Node(data);
    temp->next = head;
    head = temp;
}

void print(Node *&head)
{
    Node *temp = head;
    while (temp != 0)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main()
{

    Node *node1 = new Node(10);
    cout << "The data of node 1 is: " << node1->data << endl;
    Node *head = node1;
    insertAtHead(head, 12);
    print(head);
    return 0;
}
