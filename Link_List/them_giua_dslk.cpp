#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) { data = x; next = NULL; }
};

// Hàm chèn node a sau node có giá trị b
bool insertAfter(Node* head, int a, int b) {
    Node* p = head;
    while (p != NULL) {
        if (p->data == b) {
            Node* newNode = new Node(a);
            newNode->next = p->next;
            p->next = newNode;
            return true; // đã chèn
        }
        p = p->next;
    }
    return false; // không tìm thấy b
}

// Hàm thêm node vào đầu danh sách
void pushFront(Node*& head, int a) {
    Node* newNode = new Node(a);
    newNode->next = head;
    head = newNode;
}

// Hàm in danh sách
void printList(Node* head) {
    Node* p = head;
    while (p != NULL) {
        cout << p->data;
        if (p->next != NULL) cout << " ";
        p = p->next;
    }
    cout << endl;
}

// Hàm giải phóng danh sách
void freeList(Node*& head) {
    Node* p = head;
    while (p != NULL) {
        Node* tmp = p->next;
        delete p;
        p = tmp;
    }
    head = NULL;
}

int main() {
    int n;
    cin >> n;
    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int a, b;
        cin >> a >> b;

        if (!insertAfter(head, a, b)) { // nếu không tìm thấy b -> thêm đầu
            pushFront(head, a);
        }
    }

    printList(head);
    freeList(head);

    return 0;
}


// #include <bits/stdc++.h>
// using namespace std;

// struct Node {
//     int data;
//     Node* next;
//     Node(int x) { data = x; next = NULL; }
// };

// int main() {
//     int n;
//     cin >> n;
//     Node* head = NULL; // danh sách rỗng ban đầu

//     for (int i = 0; i < n; i++) {
//         int a, b;
//         cin >> a >> b;

//         // tìm node có giá trị b
//         Node* p = head;
//         bool found = false;
//         while (p != NULL) {
//             if (p->data == b) {
//                 Node* newNode = new Node(a);
//                 newNode->next = p->next; // chèn sau p
//                 p->next = newNode;
//                 found = true;
//                 break;
//             }
//             p = p->next;
//         }

//         // nếu không tìm thấy b -> thêm vào đầu
//         if (!found) {
//             Node* newNode = new Node(a);
//             newNode->next = head;
//             head = newNode;
//         }
//     }

//     // in danh sách
//     Node* p = head;
//     while (p != NULL) {
//         cout << p->data << " ";
//         p = p->next;
//     }
// }
