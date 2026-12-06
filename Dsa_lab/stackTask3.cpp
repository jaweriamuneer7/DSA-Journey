// DSA LAB 7 Task 3   section 3C-EVEINING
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
void display(Node* top) {
    while(top != NULL) {
        cout << top->data << endl;
        top = top->next;
    }
}
int main() {
    Node* top = NULL;
    push(top, 10);
    push(top, 20);
    push(top, 30);
    int value;
    cout << "Enter a value: ";
    cin >> value;

    push(top, value);

    cout << "Updated stack:\n";
    display(top);

    return 0;
}