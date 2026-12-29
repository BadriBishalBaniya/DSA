// File: 15_unordered_set.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    unordered_set<int> us;
    us.insert(1);
    us.insert(5);
    us.insert(2);
    us.insert(1);                  // ignored
    cout << us.size() << "\n";     // 3
    cout << us.count(5) << "\n";   // 1

    return 0;
}
