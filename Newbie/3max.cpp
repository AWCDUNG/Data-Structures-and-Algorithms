#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    
    
    long long n;
    cin >> n;

    long long a[n];
    for (int i = 0; i < n; i++) cin >> a[i];

    if (n == 0) return 0;

    long long max1 = -1, max2 = -1, max3 = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] > max1) {
            max3 = max2;
            max2 = max1;
            max1 = a[i];
        } else if (a[i] > max2) {
            max3 = max2;
            max2 = a[i];
        } else if (a[i] > max3) {
            max3 = a[i];
        }
    }

    if (n == 1) cout << max1;
    else if (n == 2) cout << max1 << " " << max2;
    else cout << max1 << " " << max2 << " " << max3;

    return 0;
}