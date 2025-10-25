#include <iostream>
using namespace std;

// Khai báo cấu trúc nút
struct Node {
    int data;
    Node* next;
};

// Hàm thêm nút vào đầu danh sách liên kết vòng
Node* insertAtHead(Node* head, int val) {
    Node* newNode = new Node();
    newNode->data = val;

    if (!head) { // Nếu danh sách rỗng
        newNode->next = newNode;
        return newNode;
    }

    // Tìm nút cuối
    Node* temp = head;
    while (temp->next != head) temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
    return newNode; // newNode trở thành đầu mới
}

// Hàm in danh sách
void printList(Node* head, int n) {
    Node* temp = head;
    for (int i = 0; i < n; i++) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;
    int val;
    Node* head = nullptr;

    for (int i = 0; i < n; i++) {
        cin >> val;
        head = insertAtHead(head, val); // Thêm vào đầu
    }

    printList(head, n);
    return 0;
}
