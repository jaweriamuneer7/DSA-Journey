// DSA LAB 7 Task  5  section 3C-EVEINING
// Jaweria Muhammad Muneer   CSC-25F-601
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void pop(Node*& top) {
    if(top == NULL) {
        cout << "Stack is empty. Cannot POP!\n";
    }
    else {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

int main() {
    Node* top = NULL;

    pop(top);

    return 0;
}