#include <iostream>
using namespace std;

// Hàm vun đống (heapify) cho cây có gốc tại i, với kích thước heap là n
void heapify(int a[], int n, int i) {
    int largest = i;        // giả sử gốc là lớn nhất
    int left = 2 * i + 1;   // chỉ số con trái
    int right = 2 * i + 2;  // chỉ số con phải

    // Nếu con trái lớn hơn gốc
    if (left < n && a[left] > a[largest])
        largest = left;

    // Nếu con phải lớn hơn gốc hiện tại
    if (right < n && a[right] > a[largest])
        largest = right;

    // Nếu largest thay đổi, hoán đổi và tiếp tục vun đống
    if (largest != i) {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        // Gọi đệ quy để đảm bảo cây con cũng là heap
        heapify(a, n, largest);
    }
}

// Hàm heap sort
void heapSort(int a[], int n) {
    // Bước 1: Xây dựng max heap
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    // Bước 2: Trích phần tử lớn nhất (ở gốc) ra khỏi heap
    for (int i = n - 1; i > 0; i--) {
        // Đưa gốc (lớn nhất) xuống cuối mảng
        int temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        // Gọi heapify cho phần còn lại
        heapify(a, i, 0);
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    heapSort(a, n);

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}
