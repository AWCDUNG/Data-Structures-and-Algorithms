#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[n];
    for (int i = 0; i < n; i++)
        cin >> a[i];

    // Tìm giá trị lớn nhất để biết kích thước mảng đếm
    int maxVal = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > maxVal)
            maxVal = a[i];

    // Tạo mảng đếm
    int count[maxVal + 1] = {0};

    // Đếm số lần xuất hiện của mỗi phần tử
    for (int i = 0; i < n; i++)
        count[a[i]]++;

    // Ghi lại kết quả đã sắp xếp
    int index = 0;
    for (int i = 0; i <= maxVal; i++) {
        while (count[i] > 0) {
            a[index++] = i;
            count[i]--;
        }
    }

    // In ra mảng sau khi sắp xếp
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
