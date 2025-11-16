#include <iostream>
#include <stack>
using namespace std;

class Queue {
private:
    stack<int> s1, s2;

public:
    // Push to the queue
    void enqueue(int x) {
        // Move all elements from s1 to s2
        while (!s1.empty()) {
            s2.push(s1.top());
            s1.pop();
        }

        // Push the new element into s1
        s1.push(x);

        // Move everything back to s1 so front stays on top
        while (!s2.empty()) {
            s1.push(s2.top());
            s2.pop();
        }
    }

    // Pop from the queue
    int dequeue() {
        if (s1.empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        int val = s1.top();
        s1.pop();
        return val;
    }

    // Get the front element
    int front() {
        if (s1.empty()) {
            cout << "Queue is empty\n";
            return -1;
        }
        return s1.top();
    }

    bool isEmpty() {
        return s1.empty();
    }
};
