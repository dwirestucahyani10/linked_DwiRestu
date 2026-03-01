#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = new Node{34, NULL};
    head->next = new Node{50, NULL};

    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = new Node{70, NULL};
    temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL";

    return 0;
}
