// File: 21_other_algorithms.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Counting set bits
    cout << __builtin_popcount(7) << "\n";   // 7 = 111 -> 3
    cout << __builtin_popcount(6) << "\n";   // 6 = 110 -> 2
    long long big = 165786578687LL;
    cout << __builtin_popcountll(big) << "\n";   // ll version for long long

    // All permutations
    string s = "123";
    sort(s.begin(), s.end());   // start from the sorted order
    do {
        cout << s << "\n";
    } while (next_permutation(s.begin(), s.end()));
    // 123, 132, 213, 231, 312, 321

    // Max and min: both return an iterator
    int a[] = {1, 10, 5, 6};
    cout << *max_element(a, a + 4) << "\n";   // 10
    cout << *min_element(a, a + 4) << "\n";   // 1

    return 0;
}
