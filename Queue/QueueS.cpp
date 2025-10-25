#include <iostream>
using namespace std;

const int MAX_SIZE = 1000;
int queue[MAX_SIZE];
int front = 0, rear = 0;

void enqueue(int x) {
    if (rear >= MAX_SIZE) {
        return;
    }
    queue[rear++] = x;
}

void dequeue() {
    if (front == rear) {
        return;
    }
    front++;
}

void printQueue() {
    if (front == rear) {
        cout << "Empty!" << endl;
        return;
    }
    for (int i = front; i < rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    while (n--) {
        int query;
        cin >> query;

        if (query == 1) {
            dequeue();
        } else if (query == 2) {
            int u;
            cin >> u;
            enqueue(u);
        }
    }

    printQueue();


    return 0;
}