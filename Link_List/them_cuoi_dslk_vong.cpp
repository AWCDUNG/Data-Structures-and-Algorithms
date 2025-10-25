#include <iostream>
using namespace std;

// Cấu trúc node của danh sách liên kết vòng
struct Node {
    int data;
    Node* next;
};

// Hàm thêm phần tử vào cuối danh sách liên kết vòng
void insertEnd(Node*& head, int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (!head) { // nếu danh sách rỗng
        head = newNode;
        newNode->next = head; // liên kết vòng
        return;
    }

    Node* temp = head;
    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->next = head;
}

// Hàm in danh sách liên kết vòng
void printList(Node* head) {
    if (!head) return;
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

int main() {
    int n;
    cin >> n;
    Node* head = nullptr;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insertEnd(head, x);
    }

    printList(head);
    return 0;
}
