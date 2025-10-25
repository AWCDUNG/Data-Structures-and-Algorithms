
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Hàm thêm node vào đầu danh sách
void pushFront(Node*& head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = head;
    head = newNode;
}

// Hàm in danh sách
void printList(Node* head) {
    Node* cur = head;
    while (cur != NULL) {
        cout << cur->data;
        if (cur->next != NULL) cout << " ";
        cur = cur->next;
    }
    cout << endl;
}

int main() {
    int n;
    cin >> n;

    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pushFront(head, x); // thêm vào đầu
    }

    printList(head);

    return 0;
}
// #include <iostream>
// using namespace std;

// // Định nghĩa node
// struct Node {
//     int data;
//     Node* next;
// };

// int main() {
//     int n;
//     cin >> n;

//     Node* head = NULL; // danh sách rỗng ban đầu

//     // Bước 1: đọc từng số
//     for (int i = 0; i < n; i++) {
//         int x;
//         cin >> x;

//         // Bước 2: tạo node mới
//         Node* newNode = new Node;
//         newNode->data = x;

//         // Bước 3: chèn vào đầu
//         newNode->next = head; 
//         head = newNode;
//     }

//     // Bước 4: in danh sách
//     Node* cur = head;
//     while (cur != NULL) {
//         cout << cur->data << " ";
//         cur = cur->next;
//     }

//     return 0;
// }

