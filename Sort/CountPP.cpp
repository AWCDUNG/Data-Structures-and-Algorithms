#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a;
    int count[100] = {0}; // mang dem tan suat tu 0 -> 99

    for (int i = 0; i < n; i++) {
        cin >> a;
        count[a]++;
    }

    for (int i = 0; i < 100; i++) {
        cout << count[i] << " ";
    }

    return 0;
}
