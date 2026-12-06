#include<iostream>
#include<math.h>
#include<string.h>
#include<windows.h>
#include<stdio.h>
using namespace std;

int main() {
    int innerRadius = 4;
    int outerRadius = 8;

    for(int i =0; i<=outerRadius; i++) {
        for(int j=-16; j<=16; j++) {
            if(((i*i)+(j*0.5)*(j*0.5)) >=(((innerRadius*innerRadius))&&((i*i)+((j*0.5)*(j*0.5))<=outerRadius*outerRadius))) {
                cout << "*";
                
            } 
            else {
                cout << " ";
            }
        }
        cout << endl;
    }



    return 0;
}