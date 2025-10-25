#include <iostream>
using namespace std;

int main() {
    long long n, k;
    cin >> n >> k;
    long long a[10000000];
    for (int i = 0; i < n; i++) cin >> a[i];

    long long l = 0, r = n - 1, ans = -1;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (a[mid] <= k) {
            ans = mid;     
            l = mid + 1;   
        } else {
            r = mid - 1;   
        }
    }
    cout << ans;
}
// #include <iostream>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, k;
//     cin >> n >> k;

//     if (n <= 0) {   // nếu dữ liệu sai, thoát sớm
//         cout << -1;
//         return 0;
//     }

//     int *a = new int[n];
//     for (int i = 0; i < n; i++) cin >> a[i];

//     int left = 0, right = n - 1;
//     int pos = -1;

//     while (left <= right) {
//         int mid = left + (right - left) / 2;  // tránh tràn số
//         if (a[mid] <= k) {
//             pos = mid;      // lưu lại vị trí hợp lệ
//             left = mid + 1; // tìm tiếp bên phải
//         } else {
//             right = mid - 1;
//         }
//     }

//     cout << pos;

//     delete[] a; // giải phóng bộ nhớ
//     return 0;
// }
