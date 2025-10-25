#include <iostream>
using namespace std;

struct Node {
    int data;       // dữ liệu kiểu số nguyên
    Node* next;     // con trỏ tới nút tiếp theo
};

// Tạo node mới
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Thêm vào cuối danh sách
void addTail(Node*& head, int value) {
    if (head == nullptr) {
        head = createNode(value);
    } else {
        Node* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = createNode(value);
    }
}

// Thêm vào đầu danh sách
void addHead(Node*& head, int value) {
    Node* newNode = createNode(value);
    newNode->next = head;
    head = newNode;
}

// Xóa đầu danh sách
void deleteHead(Node*& head) {
    if (head == nullptr) return;
    Node* temp = head;
    head = head->next;
    delete temp;
}

// Xóa cuối danh sách
void deleteTail(Node*& head) {
    if (head == nullptr) return;
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next->next != nullptr)
        temp = temp->next;
    delete temp->next;
    temp->next = nullptr;
}

// Xóa node có giá trị value
void deleteValue(Node*& head, int value) {
    if (head == nullptr) return;

    // Nếu giá trị nằm ở đầu danh sách
    if (head->data == value) {
        deleteHead(head);
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != value) {
        temp = temp->next;
    }

    if (temp->next == nullptr) return; // Không tìm thấy
    Node* del = temp->next;
    temp->next = del->next;
    delete del;
}

// In danh sách
void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data;
        if (temp->next != nullptr) cout << " ";
        temp = temp->next;
    }
    cout << endl;
}

// =============================
// MAIN - có thể chỉnh theo yêu cầu đề
// =============================
int main() {
    Node* head = nullptr;
    int n;
    cin >> n;

    // Nhập danh sách
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        addTail(head, x);  // có thể đổi thành addHead nếu đề yêu cầu thêm đầu
    }

    // Ví dụ: xóa 1 số phần tử ở đầu
    for (int i = 0; i < n - 10 && head != nullptr; i++) {
        deleteHead(head);
    }

    printList(head);
    return 0;
}
