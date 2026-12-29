// File: 17_multimap.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    multimap<int, int> mm;
    mm.insert({1, 2});
    mm.insert({1, 3});
    cout << mm.count(1) << "\n";   // 2

    return 0;
}
