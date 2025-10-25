#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Hàm thêm node vào cuối danh sách
void append(Node*& head, int val) {
    Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;

    if (head == NULL) { // danh sách rỗng
        head = newNode;
        return;
    }

    Node* cur = head;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    cur->next = newNode;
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

// Hàm giải phóng danh sách
void freeList(Node*& head) {
    Node* cur = head;
    while (cur != NULL) {
        Node* tmp = cur->next;
        delete cur;
        cur = tmp;
    }
    head = NULL;
}

int main() {
    int n;
    cin >> n;

    Node* head = NULL;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        append(head, x); // thêm vào cuối
    }

    printList(head);    // in danh sách
    freeList(head);     // giải phóng bộ nhớ

    return 0;
}


// #include <iostream>      // thu vien nhap xuat co ban
// using namespace std;

// // Dinh nghia cau truc Node cho danh sach lien ket don
// struct Node {
//     int data;            // du lieu luu trong nut
//     Node* next;          // con tro tro den nut ke tiep
// };

// int main() {
//     int n;
//     cin >> n;            // doc so luong phan tu

//     Node* head = NULL;   // danh sach ban dau rong, chua co nut nao

//     for (int i = 0; i < n; i++) { // lap n lan de doc n so
//         int x;
//         cin >> x;        // doc gia tri can them

//         // Tao mot nut moi tu vung nho dong
//         Node* newNode = new Node; // cap phat dong mot Node
//         newNode->data = x;        // gan du lieu cho nut
//         newNode->next = NULL;     // nut moi chua noi voi ai, nen next = NULL

//         if (head == NULL) {       // neu danh sach dang rong
//             head = newNode;       // nut moi tro thanh nut dau danh sach
//         } else {
//             // nguoc lai, can di den nut cuoi roi noi newNode vao sau
//             Node* cur = head;     // bat dau tu dau danh sach
//             while (cur->next != NULL) { // di chuyen den khi gap nut cuoi
//                 cur = cur->next;  // nhay sang nut ke tiep
//             }
//             cur->next = newNode;  // gan nut cuoi tro den newNode -> chen vao cuoi
//         }
//     }

//     // In danh sach tu dau den cuoi
//     Node* cur = head;             // bat dau tu head
//     while (cur != NULL) {         // lap cho den khi het danh sach
//         cout << cur->data << " "; // in gia tri cua nut hien tai
//         cur = cur->next;          // nhay sang nut ke tiep
//     }

//     // (tuy chon) giai phong bo nho de tranh ro ri
//     cur = head;                   // quay lai dau danh sach
//     while (cur != NULL) {         // duyet va xoa tung nut
//         Node* tmp = cur->next;    // luu lai dia chi nut ke
//         delete cur;               // giai phong nut hien tai
//         cur = tmp;                // di tiep
//     }

//     return 0;                     // ket thuc chuong trinh
// }

