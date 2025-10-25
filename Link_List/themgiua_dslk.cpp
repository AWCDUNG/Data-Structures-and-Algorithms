#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) { 
        data = x; 
        next = NULL; 
    }
};

// Chèn node có giá trị a sau node có giá trị b
// Nếu không tìm thấy b thì thêm node a vào đầu danh sách
void insert(Node* &head, int a, int b) {
    Node* p = head;
    while (p != NULL) {
        if (p->data == b) {
            Node* newNode = new Node(a);
            newNode->next = p->next;
            p->next = newNode;
            return; // xong thì thoát luôn
        }
        p = p->next;
    }
    // nếu không tìm thấy b -> thêm vào đầu
    Node* newNode = new Node(a);
    newNode->next = head;
    head = newNode;
}

// In danh sách
void printList(Node* head) {
    Node* p = head;
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << "\n";
}

int main() {
    int n;
    cin >> n;
    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;
        insert(head, a, b);
    }

    printList(head);
    return 0;
}
