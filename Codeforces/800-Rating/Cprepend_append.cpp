#include<iostream>
#include"string.h"

using namespace std;
int preAppend(int lenOfOrigStr, string s) {
    int st = 0;
    int n = lenOfOrigStr;
    int end = n-1;
    int count = 0;
    int result;
    while(st<end) {
        if(s[st]!=s[end]) {
            st++;
            end--;
            count++;
        }
        else {
            break;
        }

        
    }
    result = n-(2*count);
    return result;

}

int main() {

    string s[] = {"1010", "1111", "1001", "0101", "1100", "101"};
    for(string s1:s) {
        int n = s1.length();
        cout << preAppend(n,s1);

    }

    return 0;
}