#include <iostream>
using namespace std;

void swap(int &a, int &b) {      // hoán đổi 2 giá trị
    int t = a;                   // lưu tạm a
    a = b;                       // gán a = b
    b = t;                       // gán b = t (ban đầu là a)
}

int partition(int a[], int low, int high) { // chia mảng theo pivot
    int pivot = a[high];         // chọn phần tử cuối làm chốt (pivot)
    int i = low - 1;             // i là vị trí của phần tử nhỏ hơn pivot

    for (int j = low; j < high; j++) {  // duyệt từ low đến high - 1
        if (a[j] < pivot) {      // nếu phần tử nhỏ hơn pivot
            i++;                 // tăng vị trí i lên
            swap(a[i], a[j]);    // đổi chỗ phần tử đó sang bên trái
        }
    }
    swap(a[i + 1], a[high]);     // đưa pivot về đúng vị trí giữa 2 bên
    return i + 1;                // trả về vị trí pivot mới
}

void quickSort(int a[], int low, int high) { // hàm sắp xếp nhanh
    if (low < high) {            // khi còn ít nhất 2 phần tử
        int pi = partition(a, low, high); // chia mảng và lấy vị trí pivot
        quickSort(a, low, pi - 1);        // sắp xếp phần bên trái pivot
        quickSort(a, pi + 1, high);       // sắp xếp phần bên phải pivot
    }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    int n;
    cin >> n;                    // nhập số lượng phần tử
    int a[n];
    for (int i = 0; i < n; i++)  // nhập mảng
        cin >> a[i];

    quickSort(a, 0, n - 1);      // gọi hàm quick sort cho toàn mảng

    for (int i = 0; i < n; i++)  // in mảng đã sắp xếp
        cout << a[i] << " ";
}
