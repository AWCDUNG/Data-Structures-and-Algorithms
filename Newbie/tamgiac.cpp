#include <iostream>
using namespace std;

int main() {
    long long a, b, c;
    cin >> a >> b >> c;
    
    // Đưa cạnh lớn nhất vào c
    if (a > b) swap(a, b);
    if (b > c) swap(b, c);
    if (a > b) swap(a, b);
    
    long long x = a * a + b * b;
    long long y = c * c;

    if (x == y) cout << 0;     // vuông
    else if (x > y) cout << 1; // nhọn
    else cout << 2;            // tù
}
