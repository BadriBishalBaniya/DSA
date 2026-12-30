#include <iostream>
using namespace std;

const int MAX = 5;

class Stack {
    int arr[MAX];
    int top = -1;
public:
    void push(int x) {
        if (top == MAX - 1) { cout << "Stack overflow\n"; return; }
        arr[++top] = x;
        cout << x << " pushed\n";
    }
    void pop() {
        if (top == -1) { cout << "Stack underflow\n"; return; }
        cout << arr[top--] << " popped\n";
    }
    void peek() const {
        if (top == -1) cout << "Stack is empty\n";
        else cout << "Top element: " << arr[top] << "\n";
    }
    void display() const {
        if (top == -1) { cout << "Stack is empty\n"; return; }
        cout << "Stack (top to bottom): ";
        for (int i = top; i >= 0; i--) cout << arr[i] << " ";
        cout << "\n";
    }
};

int main() {
    Stack s;
    int choice, value;

    while (true) {
        cout << "\n1.Push 2.Pop 3.Peek 4.Show 0.Exit\nChoice: ";
        if (!(cin >> choice) || choice == 0) break;

        switch (choice) {
            case 1:
                cout << "Value: ";
                if (cin >> value) s.push(value);
                break;
            case 2: s.pop(); break;
            case 3: s.peek(); break;
            case 4: s.display(); break;
            default: cout << "Invalid choice\n";
        }
    }
    return 0;
}