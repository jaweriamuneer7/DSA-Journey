// DSA LAB 7 Task  4  section 3C-EVEINING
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

int getTop(Node* top) {
    if(top == NULL) {
        cout << "Stack is empty!\n";
        return -1;
    }

    return top->data;
}

int main() {
    Node* top = NULL;

    push(top, 10);
    push(top, 20);
    push(top, 30);

    cout << "Top value: " << getTop(top);

    return 0;
}