#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

void insertAtHead(Node* &head, int val) {
    Node* n = new Node(val);
    n->next = head;
    head = n;
}

void insertAfter(Node* prev_node, int data) {
    if (prev_node == NULL) {
        cout << "The given previous node cannot be NULL" << endl;
        return;
    }
    Node* newNode = new Node(data);
    newNode->next = prev_node->next;
    prev_node->next = newNode;
}

void append(Node* &head, int data) {
    Node* n = new Node(data);
    if (head == NULL) {
        head = n;
        return;
    }
    Node* last = head;
    while (last->next != NULL) {
        last = last->next;
    }
    last->next = n;
}

void print(Node* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
    cout << "Number of nodes in linked list: " << count << endl;
}

int main() {
    Node* head = NULL;
    cout << "List created" << endl;

    // Insert at head
    insertAtHead(head, 1);
    insertAtHead(head, 2);
    insertAtHead(head, 3);
    insertAtHead(head, 4);
    insertAtHead(head, 5);

    print(head);
    cout << "\n";

    // Insert after third node
    cout << "After inserting: " << endl;
    insertAfter(head->next->next, 1);  // After 3
    print(head);
    cout << "\n";

    // Append at last
    cout << "Insert at last" << endl;
    append(head, 9);
    print(head);

    return 0;
}
