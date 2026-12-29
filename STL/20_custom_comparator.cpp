// File: 20_custom_comparator.cpp
#include <bits/stdc++.h>
using namespace std;

// Sort by second increasing; if equal, by first decreasing.
// true = p1 and p2 are already in the correct order
bool comp(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second < p2.second) return true;
    if (p1.second > p2.second) return false;
    return p1.first > p2.first;
}

int main() {
    pair<int, int> a[] = {{1, 2}, {2, 1}, {4, 1}};
    sort(a, a + 3, comp);
    for (auto p : a) cout << "{" << p.first << "," << p.second << "} ";
    // {4,1} {2,1} {1,2}

    return 0;
}
