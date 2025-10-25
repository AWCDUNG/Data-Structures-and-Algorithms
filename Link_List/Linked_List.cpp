#include <iostream>
using namespace std;

// Định nghĩa cấu trúc Node
struct Node {
    int data;      // Dữ liệu
    Node* next;    // Con trỏ trỏ đến node tiếp theo
    
    // Constructor
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Lớp danh sách liên kết đơn
class SinglyLinkedList {
private:
    Node* head;    // Con trỏ trỏ đến node đầu tiên
    
public:
    // Constructor
    SinglyLinkedList() {
        head = nullptr;
    }
    
    // Destructor - giải phóng bộ nhớ
    ~SinglyLinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
    
    // 1. TẠO RA MỘT NÚT MỚI (được gọi tự động trong các hàm thêm)
    Node* createNode(int value) {
        return new Node(value);
    }
    
    // 2. DUYỆT DANH SÁCH
    void traverseList() {
        if (head == nullptr) {
            cout << "Danh sach rong!" << endl;
            return;
        }
        
        cout << "Danh sach: ";
        Node* current = head;
        while (current != nullptr) {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }
    
    // 3. THÊM PHẦN TỬ
    
    // 3a. Thêm vào đầu
    void insertAtBeginning(int value) {
        Node* newNode = createNode(value);
        newNode->next = head;
        head = newNode;
        cout << "Da them " << value << " vao dau danh sach" << endl;
    }
    
    // 3b. Thêm vào cuối
    void insertAtEnd(int value) {
        Node* newNode = createNode(value);
        
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = newNode;
        }
        cout << "Da them " << value << " vao cuoi danh sach" << endl;
    }
    
    // 3c. Thêm vào giữa (tại vị trí position)
    void insertAtPosition(int value, int position) {
        if (position < 0) {
            cout << "Vi tri khong hop le!" << endl;
            return;
        }
        
        if (position == 0) {
            insertAtBeginning(value);
            return;
        }
        
        Node* newNode = createNode(value);
        Node* current = head;
        
        // Tìm vị trí position-1
        for (int i = 0; i < position - 1 && current != nullptr; i++) {
            current = current->next;
        }
        
        if (current == nullptr) {
            cout << "Vi tri vuot qua kich thuoc danh sach!" << endl;
            delete newNode;
            return;
        }
        
        newNode->next = current->next;
        current->next = newNode;
        cout << "Da them " << value << " vao vi tri " << position << endl;
    }
    
    // 4. XÓA PHẦN TỬ
    
    // 4a. Xóa ở đầu
    void deleteAtBeginning() {
        if (head == nullptr) {
            cout << "Danh sach rong, khong the xoa!" << endl;
            return;
        }
        
        Node* temp = head;
        head = head->next;
        cout << "Da xoa phan tu " << temp->data << " o dau danh sach" << endl;
        delete temp;
    }
    
    // 4b. Xóa ở cuối
    void deleteAtEnd() {
        if (head == nullptr) {
            cout << "Danh sach rong, khong the xoa!" << endl;
            return;
        }
        
        if (head->next == nullptr) {
            cout << "Da xoa phan tu " << head->data << " o cuoi danh sach" << endl;
            delete head;
            head = nullptr;
            return;
        }
        
        Node* current = head;
        while (current->next->next != nullptr) {
            current = current->next;
        }
        
        cout << "Da xoa phan tu " << current->next->data << " o cuoi danh sach" << endl;
        delete current->next;
        current->next = nullptr;
    }
    
    // 4c. Xóa ở giữa (tại vị trí position)
    void deleteAtPosition(int position) {
        if (head == nullptr) {
            cout << "Danh sach rong, khong the xoa!" << endl;
            return;
        }
        
        if (position < 0) {
            cout << "Vi tri khong hop le!" << endl;
            return;
        }
        
        if (position == 0) {
            deleteAtBeginning();
            return;
        }
        
        Node* current = head;
        
        // Tìm vị trí position-1
        for (int i = 0; i < position - 1 && current->next != nullptr; i++) {
            current = current->next;
        }
        
        if (current->next == nullptr) {
            cout << "Vi tri vuot qua kich thuoc danh sach!" << endl;
            return;
        }
        
        Node* nodeToDelete = current->next;
        current->next = nodeToDelete->next;
        cout << "Da xoa phan tu " << nodeToDelete->data << " tai vi tri " << position << endl;
        delete nodeToDelete;
    }
    
    // Hàm hỗ trợ: Tìm kiếm phần tử
    bool search(int value) {
        Node* current = head;
        int position = 0;
        
        while (current != nullptr) {
            if (current->data == value) {
                cout << "Tim thay " << value << " tai vi tri " << position << endl;
                return true;
            }
            current = current->next;
            position++;
        }
        
        cout << "Khong tim thay " << value << " trong danh sach" << endl;
        return false;
    }
    
    // Hàm hỗ trợ: Đếm số phần tử
    int countElements() {
        int count = 0;
        Node* current = head;
        while (current != nullptr) {
            count++;
            current = current->next;
        }
        return count;
    }
    
    // Hàm hỗ trợ: Kiểm tra danh sách rỗng
    bool isEmpty() {
        return head == nullptr;
    }
};

// CHƯƠNG TRÌNH CHÍNH
int main() {
    SinglyLinkedList list;
    int choice, value, position;
    
    cout << "=== CHUONG TRINH QUAN LY DANH SACH LIEN KET DON ===" << endl;
    
    do {
        cout << "\n--- MENU ---" << endl;
        cout << "1. Them vao dau" << endl;
        cout << "2. Them vao cuoi" << endl;
        cout << "3. Them vao vi tri bat ky" << endl;
        cout << "4. Xoa o dau" << endl;
        cout << "5. Xoa o cuoi" << endl;
        cout << "6. Xoa tai vi tri bat ky" << endl;
        cout << "7. Duyet danh sach" << endl;
        cout << "8. Tim kiem phan tu" << endl;
        cout << "9. Dem so phan tu" << endl;
        cout << "0. Thoat" << endl;
        cout << "Nhap lua chon: ";
        cin >> choice;
        
        switch (choice) {
            case 1:
                cout << "Nhap gia tri: ";
                cin >> value;
                list.insertAtBeginning(value);
                break;
                
            case 2:
                cout << "Nhap gia tri: ";
                cin >> value;
                list.insertAtEnd(value);
                break;
                
            case 3:
                cout << "Nhap gia tri: ";
                cin >> value;
                cout << "Nhap vi tri: ";
                cin >> position;
                list.insertAtPosition(value, position);
                break;
                
            case 4:
                list.deleteAtBeginning();
                break;
                
            case 5:
                list.deleteAtEnd();
                break;
                
            case 6:
                cout << "Nhap vi tri can xoa: ";
                cin >> position;
                list.deleteAtPosition(position);
                break;
                
            case 7:
                list.traverseList();
                break;
                
            case 8:
                cout << "Nhap gia tri can tim: ";
                cin >> value;
                list.search(value);
                break;
                
            case 9:
                cout << "So phan tu trong danh sach: " << list.countElements() << endl;
                break;
                
            case 0:
                cout << "Cam on ban da su dung chuong trinh!" << endl;
                break;
                
            default:
                cout << "Lua chon khong hop le! Vui long chon lai." << endl;
        }
    } while (choice != 0);
    
    return 0;
}