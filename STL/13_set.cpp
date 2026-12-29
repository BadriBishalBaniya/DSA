// File: 13_set.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Insert: sorted and unique
    set<int> a;
    a.insert(1);    // {1}
    a.emplace(2);   // {1, 2}
    a.insert(2);    // duplicate ignored
    a.insert(4);    // {1, 2, 4}
    a.insert(3);    // {1, 2, 3, 4}
    for (int x : a) cout << x << " ";   // 1 2 3 4
    cout << "\n";

    // find, count, erase
    set<int> st = {1, 2, 3, 4, 5};
    auto it = st.find(3);
    cout << *it << "\n";                        // 3
    cout << (st.find(6) == st.end()) << "\n";   // 1: not found
    cout << st.count(1) << "\n";                // 1
    st.erase(5);                                // by value -> {1, 2, 3, 4}
    st.erase(it);                               // by iterator -> {1, 2, 4}
    for (int x : st) cout << x << " ";          // 1 2 4
    cout << "\n";

    // Erase a range
    set<int> b = {1, 2, 3, 4, 5};
    auto first = b.find(2);
    auto last = b.find(4);
    b.erase(first, last);                // removes 2 and 3, keeps 4
    for (int x : b) cout << x << " ";    // 1 4 5
    cout << "\n";

    // lower_bound (>= x) and upper_bound (> x)
    set<int> c = {1, 4, 5, 9};
    cout << *c.lower_bound(4) << "\n";   // 4
    cout << *c.upper_bound(4) << "\n";   // 5
    cout << *c.lower_bound(6) << "\n";   // 9

    return 0;
}
