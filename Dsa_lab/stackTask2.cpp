// DSA LAB 7 Task 2   section 3C-EVEINING
// Jaweria Muhammad Muneer   CSC-25F-601
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void push(Node*& top, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

void pop(Node*& top) {
    if(top == NULL) {
        cout << "Stack is empty!\n";
    }
    else {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

void display(Node* top) {
    while(top != NULL) {
        cout << top->data << endl;
        top = top->next;
    }
}

int main() {
    Node* top = NULL;

    push(top, 11);
    push(top, 22);
    push(top, 33);

    pop(top);
    pop(top);

    cout << "Remaining stack:\n";
    display(top);

    return 0;
}