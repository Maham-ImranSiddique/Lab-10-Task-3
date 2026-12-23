#include <iostream>
using namespace std;

class Queue {
    int* arr;
    int cap, f, r;

public:
    Queue(int size) {
        cap = size;
        f = -1;
        r = -1;
        arr = new int[size];
    }

    void enqueue(int value) {
        if (r == cap - 1) {
            cout << "Queue is Full!";
            return;
        }

        if (f == -1) {
            f = 0;
        }

        r++;
        arr[r] = value;
    }

    int count() {
        if (f == -1) {
            return 0;
        }

        return r - f + 1;
    }
};

int main() {
    Queue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Number of items: " << q.count();

    return 0;
}