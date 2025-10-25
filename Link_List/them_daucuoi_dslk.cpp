#include <iostream>
using namespace std;

struct Node {
    long long data;
    Node* next;
};

// Tạo node mới
Node* createNode(long long x) {
    Node* p = new Node;
    p->data = x;
    p->next = NULL;
    return p;
}

// Thêm vào đầu
void insertHead(Node*& head, long long x) {
    Node* p = createNode(x);
    p->next = head;
    head = p;
}

// Thêm vào cuối
void insertTail(Node*& head, long long x) {
    Node* p = createNode(x);
    if (head == NULL) {
        head = p;
        return;
    }
    Node* tmp = head;
    while (tmp->next != NULL) {
        tmp = tmp->next;
    }
    tmp->next = p;
}

// In danh sách
void printList(Node* head) {
    if (head == NULL) {
        cout << endl;
        return;
    }
    
    while (head != NULL) {
        cout << head->data;
        if (head->next != NULL) {
            cout << " ";
        }
        head = head->next;
    }
    cout << endl;
}

// Giải phóng bộ nhớ
void freeList(Node*& head) {
    while (head != NULL) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    int n;
    cin >> n;
    
    Node* headTail = NULL; // danh sách thêm vào cuối
    Node* headHead = NULL; // danh sách thêm vào đầu
    
    for (int i = 0; i < n; i++) {
        long long x;
        cin >> x;
        insertTail(headTail, x); // danh sách 1: thêm vào cuối
        insertHead(headHead, x); // danh sách 2: thêm vào đầu
    }
    
    // In cả hai kết quả
    printList(headTail); // kết quả thêm vào cuối
    // printList(headHead); // kết quả thêm vào đầu
    
    // Giải phóng bộ nhớ
    freeList(headTail);
    freeList(headHead);
    
    return 0;
}