// them vào cuoi danh sach lien ket và xoa dau va cuoi
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Tạo node mới
Node* createNode(int x) {
    Node* p = new Node;
    p->data = x;
    p->next = NULL;
    return p;
}

// Thêm vào cuối
void insertTail(Node* &head, int x) {
    Node* p = createNode(x);
    if (head == NULL) {
        head = p;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL) 
        temp = temp->next;
    temp->next = p;
}

// Xóa đầu
bool deleteHead(Node* &head) {
    if (head == NULL) return false;
    Node* temp = head;
    head = head->next;
    delete temp;
    return true;
}

// Xóa cuối
bool deleteTail(Node* &head) {
    if (head == NULL) return false;
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return true;
    }
    Node* temp = head;
    while (temp->next->next != NULL) 
        temp = temp->next;
    delete temp->next;
    temp->next = NULL;
    return true;
}

// In danh sách
void printList(Node* head) {
    if (head == NULL) {
        cout << "Danh sach rong\n";
        return;
    }
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    int n, m;
    cin >> n >> m;
    Node* head = NULL;
    
    // Thêm n phần tử vào cuối danh sách
    for (int i = 0; i < n; i++) {
        int x; 
        cin >> x;
        insertTail(head, x);
    }
    
    // -----------------------------
    // CHỌN CÁCH XÓA:
    // Comment/Uncomment 1 trong 2 block dưới đây
    // -----------------------------
    
    // CÁCH 1: XÓA m PHẦN TỬ Ở ĐẦU
    for (int i = 0; i < m; i++) {
        if (!deleteHead(head)) break;
    }
    
    // CÁCH 2: XÓA m PHẦN TỬ Ở CUỐI  
    // for (int i = 0; i < m; i++) {
    //     if (!deleteTail(head)) break;
    // }
    
    printList(head);
    
    // Giải phóng bộ nhớ
    while (head != NULL) {
        deleteHead(head);
    }
    
    return 0;
}