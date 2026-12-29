// File: 12_priority_queue.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Max heap (default)
    priority_queue<int> maxHeap;
    maxHeap.push(5);
    maxHeap.push(2);
    maxHeap.push(8);
    maxHeap.emplace(10);
    cout << maxHeap.top() << "\n";   // 10
    maxHeap.pop();                   // removes 10
    cout << maxHeap.top() << "\n";   // 8

    // Min heap
    priority_queue<int, vector<int>, greater<int>> minHeap;
    minHeap.push(5);
    minHeap.push(2);
    minHeap.push(8);
    minHeap.emplace(10);
    cout << minHeap.top() << "\n";   // 2

    return 0;
}
