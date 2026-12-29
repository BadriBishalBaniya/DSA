// File: 06_printing_and_auto.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {10, 20, 30};   // every loop prints 10 20 30

    // 1. By index
    for (int i = 0; i < (int)v.size(); i++) cout << v[i] << " ";
    cout << "\n";

    // 2. By iterator, full type
    for (vector<int>::iterator it = v.begin(); it != v.end(); it++) cout << *it << " ";
    cout << "\n";

    // 3. By iterator, using auto
    for (auto it = v.begin(); it != v.end(); it++) cout << *it << " ";
    cout << "\n";

    // 4. For-each loop: x is the value, not an iterator
    for (auto x : v) cout << x << " ";
    cout << "\n";

    auto a = 5;               // int
    auto s = string("raj");   // string
    cout << a << " " << s << "\n";   // 5 raj

    return 0;
}
