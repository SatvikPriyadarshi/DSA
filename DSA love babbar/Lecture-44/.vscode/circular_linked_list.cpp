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
    ~Node()
    {
        int value = this->data;
        if (this->next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << "The deleted node is: " << value << endl;
    }
};

void insertNode(Node *&tail, int element, int data)
{

    // condition for empty list
    if (tail == NULL)
    {
        Node *newNode = new Node(data);
        newNode->next = newNode;
    }

    else
    {
        // non empty list
        // assumin that the element is present in the list

        Node *curr = tail;
        while (curr->data != element)
        {
            curr = curr->next;
        }
        // element found -> curr representing element wala node

        Node *temp = new Node(data);
        temp->next = curr->next;
        curr->next = temp;
    }
}

void delteNode(Node *tail, int value)
{
    // empty list
    if (tail == NULL)
    {
        cout << "List is empty , please check again" << endl;
        return;
    }

    else
    {
        // non empty list

        // assuming that value is present is the linked list

        Node *prev = tail;
        Node *curr = prev->next;
        while (curr->data != value)
        {
            prev = curr;
            curr = curr->next;
        }
        prev->next = curr->next;
        //  1 node linked list

        if (curr == prev)
        {
            tail = NULL;
        }
        // two node linked list
        else if (tail == curr)
        {
            tail = prev;
        }
        curr->next = NULL;
        delete curr;
    }
}

void print(Node *tail)
{
    Node *temp = tail;
    // cout<<tail->data<<" ";
    while (tail != NULL)
    {
        cout << tail->data << " ";
        tail = tail->next;
    }
    cout << endl;
}
int main()
{

    Node *node1 = new Node(22);
    Node *tail = node1;
    print(tail);

    // inserting in empty lis
    insertNode(tail, 22, 19);
    print(tail);
    insertNode(tail, 19, 12);
    print(tail);
    insertNode(tail, 19, 20);
    print(tail);

    delteNode(tail, 19);
    print(tail);

    //  insertNode(tail,22,5);
    //  print(tail);
    return 0;
}