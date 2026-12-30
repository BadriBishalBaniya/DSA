#include <iostream>
using namespace std;

const int MAX = 5;

// Circular queue
class Queue {
    int arr[MAX];
    int front = -1, rear = -1;
public:
    void enqueue(int x) {
        if ((rear + 1) % MAX == front) { cout << "Queue is full\n"; return; }
        if (front == -1) front = 0;
        rear = (rear + 1) % MAX;
        arr[rear] = x;
        cout << x << " enqueued\n";
    }
    void dequeue() {
        if (front == -1) { cout << "Queue is empty\n"; return; }
        cout << arr[front] << " dequeued\n";
        if (front == rear) front = rear = -1;
        else front = (front + 1) % MAX;
    }
    void display() const {
        if (front == -1) { cout << "Queue is empty\n"; return; }
        cout << "Queue (front to rear): ";
        for (int i = front; ; i = (i + 1) % MAX) {
            cout << arr[i] << " ";
            if (i == rear) break;
        }
        cout << "\n";
    }
};

int main() {
    Queue q;
    int choice, value;

    while (true) {
        cout << "\n1.Enqueue 2.Dequeue 3.Show 0.Exit\nChoice: ";
        if (!(cin >> choice) || choice == 0) break;

        switch (choice) {
            case 1:
                cout << "Value: ";
                if (cin >> value) q.enqueue(value);
                break;
            case 2: q.dequeue(); break;
            case 3: q.display(); break;
            default: cout << "Invalid choice\n";
        }
    }
    return 0;
}