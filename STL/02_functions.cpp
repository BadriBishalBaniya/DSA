// File: 02_functions.cpp
#include <bits/stdc++.h>
using namespace std;

void print() {
    cout << "raj\n";
}

int sum(int a, int b) {
    return a + b;
}

int main() {
    print();             // raj
    int s = sum(1, 5);   // a = 1, b = 5
    cout << s << "\n";   // 6

    return 0;
}
