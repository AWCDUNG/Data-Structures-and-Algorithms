#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    int n, m;
    cin >> n >> m;

    Node* head = NULL;

    // tạo danh sách liên kết đơn
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        Node* newNode = new Node;
        newNode->data = x;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            Node* p = head;
            while (p->next != NULL) { // duyệt tới cuối
                p = p->next;
            }
            p->next = newNode;
        }
    }

    // xóa m phần tử đầu
    for (int i = 0; i < m && head != NULL; i++) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // in kết quả
    Node* p = head;
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }

    return 0;
}

/*
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Hàm thêm node vào cuối danh sách
void insertEnd(Node*& head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* p = head;
        while (p->next != NULL) {
            p = p->next;
        }
        p->next = newNode;
    }
}

// Hàm xóa m phần tử đầu
void deleteHead(Node*& head, int m) {
    for (int i = 0; i < m && head != NULL; i++) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// Hàm in danh sách
void printList(Node* head) {
    Node* p = head;
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;
}

int main() {
    int n, m;
    cin >> n >> m;

    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insertEnd(head, x);
    }

    deleteHead(head, m);

    printList(head);

    return 0;
}

*/