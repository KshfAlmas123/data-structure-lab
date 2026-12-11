
#include <iostream>
using namespace std;

// Define the node structure
struct Node
{
    int data;
    Node* next;
};

// Recursive function to print linked list
void printList(Node* head)
{
    // Base case
    if (head == NULL)
    {
        return;
    }

    // Print current node's data
    cout << head->data << " ";

    // Recursive call for next node
    printList(head->next);
}

int main()
{
    // Create linked list nodes
    Node* head = new Node;
    Node* second = new Node;
    Node* third = new Node;
    Node* fourth = new Node;

    // Assign data and connect nodes
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = NULL;

    // Print linked list
    cout << "Linked List Elements: ";
    printList(head);

    return 0;
}
