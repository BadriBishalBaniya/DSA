// File: 14_multiset.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    multiset<int> ms = {1, 1, 1, 2, 3};
    cout << ms.count(1) << "\n";   // 3
    ms.erase(ms.find(1));          // by iterator: removes only ONE 1
    cout << ms.count(1) << "\n";   // 2
    ms.erase(1);                   // by value: removes ALL the 1s
    cout << ms.count(1) << "\n";   // 0

    // Remove exactly two copies
    multiset<int> ms2 = {1, 1, 1, 2};
    auto it = ms2.find(1);
    ms2.erase(it, next(it, 2));
    cout << ms2.count(1) << "\n";  // 1

    return 0;
}
