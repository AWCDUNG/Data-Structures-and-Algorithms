#include <iostream>
using namespace std;

void insertionSort(int a[], int n) {
    for (int i = 1; i < n; i++) {        //  Duyệt từng phần tử từ vị trí 1 đến n-1 (vì phần tử đầu coi như đã sắp xếp)
        int key = a[i];                  //  Lưu lại phần tử cần chèn (phần tử hiện tại)
        int j = i - 1;                   // Bắt đầu so sánh từ phần tử đứng trước nó

        //  Dịch các phần tử lớn hơn key sang phải cho đến khi tìm được vị trí thích hợp
        while (j >= 0 && a[j] > key) {   //  So sánh ngược về bên trái
            a[j + 1] = a[j];             //  Nếu a[j] > key → dịch a[j] sang phải (vị trí j+1)
            j--;                         // ⬅ Tiếp tục lùi sang trái để so sánh phần tử trước đó
        }

        //  Khi thoát khỏi while:
        //  Hoặc j < 0 (key nhỏ nhất, chèn đầu)
        //  Hoặc a[j] <= key (đã tìm được phần tử nhỏ hơn hoặc bằng key)
        a[j + 1] = key;                  //  Chèn key vào vị trí sau phần tử nhỏ hơn nó
    }
}

int main() {
    int n;
    cin >> n;                            //  Nhập số lượng phần tử
    int a[n];                            //  Tạo mảng có n phần tử

    for (int i = 0; i < n; i++) cin >> a[i]; //  Nhập từng phần tử vào mảng

    insertionSort(a, n);                 //  Gọi hàm sắp xếp chèn

    for (int i = 0; i < n; i++) cout << a[i] << " "; // In mảng đã sắp xếp
}
