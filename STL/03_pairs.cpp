// File: 03_pairs.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Simple pair
    pair<int, int> p = {1, 3};
    cout << p.first << " " << p.second << "\n";   // 1 3

    // Nested pair
    pair<int, pair<int, int>> q = {1, {3, 4}};
    cout << q.first << "\n";           // 1
    cout << q.second.first << "\n";    // 3
    cout << q.second.second << "\n";   // 4

    // Array of pairs
    pair<int, int> arr[] = {{1, 2}, {2, 5}, {5, 1}};
    cout << arr[1].second << "\n";     // 5

    return 0;
}
