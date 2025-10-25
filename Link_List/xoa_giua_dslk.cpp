#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Hàm thêm vào đầu danh sách
void pushFront(Node*& head, int val) {
    Node* p = new Node;
    p->data = val;
    p->next = head;
    head = p;
}

// Hàm xóa phần tử ngay sau node có giá trị b
void deleteAfter(Node* head, int b) {
    Node* cur = head;
    while (cur != NULL) {
        if (cur->data == b && cur->next != NULL) {
            Node* tmp = cur->next;
            cur->next = tmp->next;
            delete tmp;
            break; // chỉ xóa 1 lần sau b
        }
        cur = cur->next;
    }
}

// Hàm in danh sách
void printList(Node* head) {
    Node* cur = head;
    while (cur != NULL) {
        cout << cur->data;
        if (cur->next != NULL) cout << " ";
        cur = cur->next;
    }
    cout << "\n";
}

int main() {
    int n, m;
    cin >> n >> m;

    Node* head = NULL;

    // Thêm n phần tử vào đầu
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        pushFront(head, x);
    }

    // Xóa m phần tử sau các giá trị b
    for (int i = 0; i < m; i++) {
        int b;
        cin >> b;
        deleteAfter(head, b);
    }

    // In kết quả
    printList(head);

    return 0;
}


// #include <iostream>
// using namespace std;

// struct Node {
//     int data;
//     Node* next;
// };

// int main() {
//     int n, m;
//     cin >> n >> m;

//     Node* head = NULL;

//     // them vao dau (push front)
//     for (int i = 0; i < n; i++) {
//         int x; cin >> x;
//         Node* p = new Node;
//         p->data = x;
//         p->next = head;
//         head = p;
//     }

//     // xoa sau phan tu b
//     for (int i = 0; i < m; i++) {
//         int b; cin >> b;
//         Node* cur = head;
//         while (cur != NULL) {
//             if (cur->data == b && cur->next != NULL) {
//                 Node* tmp = cur->next;
//                 cur->next = tmp->next;
//                 delete tmp;
//                 break;
//             }
//             cur = cur->next;
//         }
//     }

//     // in ket qua
//     Node* cur = head;
//     while (cur != NULL) {
//         cout << cur->data;
//         if (cur->next != NULL) cout << " ";
//         cur = cur->next;
//     }
//     cout << "\n";

//     return 0;
// }
