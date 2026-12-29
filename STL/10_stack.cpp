// File: 10_stack.cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(3);
    st.emplace(5);                // top -> 5 3 3 2 1
    cout << st.top() << "\n";     // 5
    st.pop();                     // removes 5
    cout << st.top() << "\n";     // 3
    cout << st.size() << "\n";    // 4
    cout << st.empty() << "\n";   // 0 (false)

    stack<int> st2;
    st.swap(st2);                 // exchanges the contents

    return 0;
}
