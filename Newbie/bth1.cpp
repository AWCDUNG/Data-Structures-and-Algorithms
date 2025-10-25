#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;   // số lượng bài toán

    long long a, b;   // dùng long long cho số lớn
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        cout << a + b << endl;
    }

    return 0;
}
