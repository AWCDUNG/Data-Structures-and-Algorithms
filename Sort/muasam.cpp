#include <iostream>
using namespace std;

void quickSort(int a[], int left, int right) {
    int i = left, j = right;
    int pivot = a[(left + right) / 2];

    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            int t = a[i];
            a[i] = a[j];
            a[j] = t;
            i++; j--;
        }
    }

    if (left < j) quickSort(a, left, j);
    if (i < right) quickSort(a, i, right);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int a[100000];
    for (int i = 0; i < n; i++) cin >> a[i];

    quickSort(a, 0, n - 1);

    int sum = 0, cnt = 0;
    for (int i = 0; i < n; i++) {
        if (sum + a[i] <= m) {
            sum += a[i];
            cnt++;
        } else break;
    }

    cout << cnt;
    return 0;
}
