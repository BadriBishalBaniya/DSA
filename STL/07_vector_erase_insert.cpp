// File: 07_vector_erase_insert.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Erase
    vector<int> v = {10, 20, 12, 23};
    v.erase(v.begin() + 1);                  // removes 20
    for (int x : v) cout << x << " ";        // 10 12 23
    cout << "\n";

    vector<int> w = {10, 20, 12, 23, 35};
    w.erase(w.begin() + 2, w.begin() + 4);   // removes 12 and 23
    for (int x : w) cout << x << " ";        // 10 20 35
    cout << "\n";

    // Insert
    vector<int> a(2, 100);             // {100, 100}
    a.insert(a.begin(), 300);          // {300, 100, 100}
    a.insert(a.begin() + 1, 2, 10);    // {300, 10, 10, 100, 100}
    vector<int> b(2, 50);              // {50, 50}
    a.insert(a.begin(), b.begin(), b.end());
    for (int x : a) cout << x << " ";  // 50 50 300 10 10 100 100
    cout << "\n";

    // Other functions
    vector<int> v1 = {10, 20}, v2 = {30, 40};
    cout << v1.size() << "\n";    // 2
    v1.pop_back();                // {10}
    v1.swap(v2);                  // v1 = {30, 40}, v2 = {10}
    cout << v1[0] << "\n";        // 30
    v1.clear();                   // removes everything
    cout << v1.empty() << "\n";   // 1 (true)

    return 0;
}
