#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {

    // STACK USING LINKED LIST
    Node* top = new Node{10, nullptr};
    top->next = new Node{20, nullptr};
    top->next->next = new Node{30, nullptr};

    // for the traversing the stack we will use a current pointer
    Node* current = top;
    while(current!=nullptr) {
        cout << current->data << ",";
        current = current->next;
    }


    return 0;
}

