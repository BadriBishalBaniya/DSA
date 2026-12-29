// File: 04_vectors.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Adding elements
    vector<int> v;        // empty: {}
    v.push_back(1);       // {1}
    v.emplace_back(2);    // {1, 2}
    for (int x : v) cout << x << " ";   // 1 2
    cout << "\n";

    // Vector of pairs
    vector<pair<int, int>> vp;
    vp.push_back({1, 2});    // needs curly braces
    vp.emplace_back(3, 4);   // no braces
    cout << vp[1].first << "\n";   // 3

    // Ways to declare
    vector<int> a(5, 100);   // {100, 100, 100, 100, 100}
    vector<int> b(5);        // {0, 0, 0, 0, 0}
    vector<int> v1(5, 20);   // {20, 20, 20, 20, 20}
    vector<int> v2(v1);      // a separate copy of v1
    a.push_back(1);          // size is now 6
    cout << a.size() << " " << b[0] << " " << v2[4] << "\n";   // 6 0 20

    // Accessing elements
    vector<int> w = {20, 10, 15, 5, 7};
    cout << w[0] << "\n";       // 20
    cout << w[3] << "\n";       // 5
    cout << w.at(0) << "\n";    // 20
    cout << w.back() << "\n";   // 7

    return 0;
}
