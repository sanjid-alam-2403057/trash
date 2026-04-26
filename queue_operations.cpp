#include <iostream>
#include <queue>

using namespace std;

class QueueOperations {
private:
    queue<int> q;

public:
    void push(int value) {
        q.push(value);
        cout << value << " pushed to queue." << endl;
    }

    void pop() {
        if (q.empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        int frontValue = q.front();
        q.pop();
        cout << frontValue << " popped from queue." << endl;
    }

    void front() {
        if (q.empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Front element is: " << q.front() << endl;
    }

    void back() {
        if (q.empty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Rear element is: " << q.back() << endl;
    }

    void isEmpty() {
        if (q.empty()) {
            cout << "Queue is empty." << endl;
        } else {
            cout << "Queue is not empty." << endl;
        }
    }
};

int main() {
    QueueOperations queueOps;
    queueOps.push(10);
    queueOps.push(20);
    queueOps.push(30);
    queueOps.front();
    queueOps.back();
    queueOps.pop();
    queueOps.isEmpty();
    queueOps.pop();
    queueOps.pop();
    queueOps.isEmpty();
    return 0;
}