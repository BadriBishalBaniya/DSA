// File: 16_map.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Different key and value types
    map<int, int> m1;
    map<int, pair<int, int>> m2;
    map<pair<int, int>, int> m3;
    m3[{2, 3}] = 10;              // key {2, 3}, value 10
    cout << m3[{2, 3}] << "\n";   // 10

    // Insert and iterate
    map<int, int> mpp;
    mpp[1] = 2;
    mpp.emplace(3, 1);
    mpp.insert({2, 4});
    for (auto it : mpp) {
        cout << it.first << " " << it.second << "\n";
    }
    // 1 2
    // 2 4
    // 3 1

    // Access and find
    cout << mpp[1] << "\n";   // 2
    cout << mpp[5] << "\n";   // 0, key 5 did not exist
    auto it = mpp.find(3);
    cout << (*it).second << "\n";                 // 1
    cout << it->second << "\n";                   // 1, same thing
    cout << (mpp.find(7) == mpp.end()) << "\n";   // 1: not found

    // Reading a missing key adds it
    map<int, int> m = {{1, 2}};
    cout << m.count(5) << " " << m.size() << "\n";   // 0 1
    int x = m[5];
    cout << x << " " << m.size() << "\n";            // 0 2

    return 0;
}
