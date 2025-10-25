#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long x = 1 + 8 * n;            // biểu thức cần kiểm tra
    long long sq = sqrt(x);             // căn bậc 2

    if (sq * sq == x) cout << "YES";
    else cout << "NO";

    return 0;
}
