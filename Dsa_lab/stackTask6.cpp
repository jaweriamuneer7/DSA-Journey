// DSA LAB 7 Task  6  section 3C-EVEINING
// Jaweria Muhammad Muneer   CSC-25F-601
#include <iostream>
using namespace std;

int main() {
    char stack[50];
    int top = -1;
    string word;

    cout << "Enter a word: ";
    cin >> word;
    // PUSH each character
    for(int i = 0; i < word.length(); i++) {
        stack[++top] = word[i];
    }

    // POP characters to reverse
    cout << "Reversed word: ";

    while(top != -1) {
        cout << stack[top];
        top--;
    }

    return 0;
}