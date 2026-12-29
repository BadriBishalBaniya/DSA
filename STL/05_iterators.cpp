// File: 05_iterators.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {20, 10, 15, 6, 7};
    vector<int>::iterator it = v.begin();
    cout << *it << "\n";   // 20
    it++;                  // next position
    cout << *it << "\n";   // 10
    it = it + 2;           // jump two positions
    cout << *it << "\n";   // 6

    // end() is the position after the last element
    vector<int> w = {10, 20, 30, 40};
    auto last = w.end();
    last--;
    cout << *last << "\n";         // 40
    cout << *w.rbegin() << "\n";   // 40

    return 0;
}
