// File: 11_queue.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<int> q;
    q.push(1);
    q.push(2);
    q.emplace(4);                // {1, 2, 4}
    q.back() += 5;               // 4 becomes 9
    cout << q.back() << "\n";    // 9
    cout << q.front() << "\n";   // 1
    q.pop();                     // removes the front -> {2, 9}
    cout << q.front() << "\n";   // 2

    return 0;
}
