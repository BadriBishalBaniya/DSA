// File: 19_sort.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Whole array
    int a[] = {1, 5, 3, 2};
    int n = 4;
    sort(a, a + n);
    for (int x : a) cout << x << " ";   // 1 2 3 5
    cout << "\n";

    // Whole vector
    vector<int> v = {4, 1, 3};
    sort(v.begin(), v.end());
    for (int x : v) cout << x << " ";   // 1 3 4
    cout << "\n";

    // Only indexes 2 and 3
    int b[] = {1, 3, 5, 2};
    sort(b + 2, b + 4);
    for (int x : b) cout << x << " ";   // 1 3 2 5
    cout << "\n";

    // Descending
    int c[] = {1, 3, 5, 2};
    sort(c, c + 4, greater<int>());
    for (int x : c) cout << x << " ";   // 5 3 2 1
    cout << "\n";

    return 0;
}
