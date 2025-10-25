#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n < 1 || n > 90) {
        cout << "gia tri khong hop le";
        return 0;
    }

    long long a = 1, b = 1;
    if (n <= 2) {
        cout << 1;
        return 0;
    }

    for (int i = 3; i <= n; i++) {
        long long c = a + b;
        a = b;
        b = c;
    }

    cout << b;
}
