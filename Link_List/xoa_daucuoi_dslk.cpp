#include <iostream>
using namespace std;

// --- Cau truc Node ---
struct Node {
    int data;
    Node* next;
};

// --- Ham tao node moi ---
Node* createNode(int x) {
    Node* p = new Node;
    p->data = x;
    p->next = NULL;
    return p;
}

// --- Them node vao dau danh sach ---
void insertHead(Node* &head, int x) {
    Node* newNode = createNode(x);
    newNode->next = head;
    head = newNode;
}

// --- In danh sach ---
void printList(Node* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
}

// --- Xoa m phan tu o dau ---
void deleteHead(Node* &head, int m) {
    while (head != NULL && m--) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

// --- Xoa m phan tu o cuoi ---
void deleteTail(Node* &head, int m) {
    if (head == NULL) return;

    // Dem so node
    int count = 0;
    Node* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    int remain = count - m; // so phan tu con lai
    if (remain <= 0) {
        // Xoa het
        while (head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
        return;
    }

    // Duyet den node thu remain
    temp = head;
    for (int i = 1; i < remain; i++) temp = temp->next;

    // Xoa cac node phia sau
    Node* del = temp->next;
    temp->next = NULL;
    while (del != NULL) {
        Node* t = del;
        del = del->next;
        delete t;
    }
}

// --- Ham chinh ---
int main() {
    int n, m;
    cin >> n >> m;

    Node* head = NULL;
    for (int i = 0; i < n; i++) {
        int x; cin >> x;
        insertHead(head, x);  // chen vao dau
    }

    // --------- CHON CHUC NANG ----------
    // Neu la bai XOA DAU:
    deleteHead(head, m);

    // Neu la bai XOA CUOI:
    // deleteTail(head, m);
    // -----------------------------------

    printList(head);

    return 0;
}
