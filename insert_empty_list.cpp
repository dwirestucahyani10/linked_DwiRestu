#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = NULL;
    Node* newNode = new Node;
    
    newNode->data = 34;
    newNode->next = NULL;
    head = newNode;

    cout << "Linked List: " << head->data << " -> NULL";

    return 0;
}