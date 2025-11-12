// traverse function in linked list
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void traverse(Node* head) {
    Node* temp = head; 
    while (temp != nullptr) { 
        cout << temp->data << " ";
        temp = temp->next; 
    }
    cout << endl;
}

int main() {

    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    head->next->next = new Node{3, nullptr};
    
    traverse(head);
    return 0;
}
