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

    // chèn vào đầu danh sách
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        Node* p = new Node;
        p->data = x;
        p->next = head;
        head = p;
    }

    // xóa m phần tử ở cuối danh sách
    for (int i = 0; i < m; i++) {
        if (head == NULL) break;
        if (head->next == NULL) {
            delete head;
            head = NULL;
            break;
        }
        Node* q = head;
        while (q->next->next != NULL) {
            q = q->next;
        }
        delete q->next;
        q->next = NULL;
    }

    // in danh sách
    Node* p = head;
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }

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

//     Node* head = NULL;   // danh sách ban đầu rỗng

//     for (int i = 0; i < n; i++) {
//         int x;     
//         cin >> x;

//         Node* newNode = new Node;
//         newNode->data = x;
//         newNode->next = NULL;

//         if (head == NULL) {
//             head = newNode;    
//         } else {
//             Node* temp = head;    
//             while (temp->next != NULL) {
//                 temp = temp->next;    
//             }
//             temp->next = newNode;
//         }
//     }
//     int count = 0;
//     Node* temp = head;
//     while (temp != NULL) {
//         count++;    
//         temp = temp->next;
//     }
//     int keep = count - m;
//     if (keep <= 0) {
//         head = NULL;     
//     } else {
//         temp = head;    
//         for (int i = 1; i < keep; i++) {
//             temp = temp->next;    
//         }
//         temp->next = NULL; 
//     }
//     temp = head;
//     while (temp != NULL) {
//         cout << temp->data << " ";    
//         temp = temp->next;
//     }
//     return 0;
// }
//

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Hàm chèn vào đầu danh sách
void insertAtHead(Node*& head, int x) {
    Node* p = new Node;
    p->data = x;
    p->next = head;
    head = p;
}

// Hàm xóa 1 phần tử ở cuối danh sách
void deleteLast(Node*& head) {
    if (head == NULL) return;
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }
    Node* p = head;
    while (p->next->next != NULL) {
        p = p->next;
    }
    delete p->next;
    p->next = NULL;
}

// Hàm in danh sách
void printList(Node* head) {
    Node* p = head;
    while (p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << "\n";
}

int main() {
    int n, m;
    cin >> n >> m;

    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insertAtHead(head, x);
    }

    for (int i = 0; i < m; i++) {
        deleteLast(head);
    }

    printList(head);

    return 0;
}
