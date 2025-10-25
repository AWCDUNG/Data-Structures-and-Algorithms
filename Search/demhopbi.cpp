#include <iostream>
using namespace std;

const int MAXN = 100000;
int a[MAXN + 1];
int pos[100001][100]; // mỗi giá trị tối đa xuất hiện 100 lần (tùy đề thực tế)
int cnt[100001];

int lower_bound_custom(int arr[], int size, int x) {
    int l = 0, r = size;
    while (l < r) {
        int mid = (l + r) / 2;
        if (arr[mid] < x) l = mid + 1;
        else r = mid;
    }
    return l;
}

int upper_bound_custom(int arr[], int size, int x) {
    int l = 0, r = size;
    while (l < r) {
        int mid = (l + r) / 2;
        if (arr[mid] <= x) l = mid + 1;
        else r = mid;
    }
    return l;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pos[a[i]][cnt[a[i]]++] = i; // lưu vị trí xuất hiện
    }

    while (q--) {
        int l, r, k;
        cin >> l >> r >> k;
        if (cnt[k] == 0) {
            cout << 0 << "\n";
            continue;
        }
        int size = cnt[k];
        int left = lower_bound_custom(pos[k], size, l);
        int right = upper_bound_custom(pos[k], size, r);
        cout << right - left << "\n";
    }
}
