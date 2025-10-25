#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Hàm đệ quy sinh ra các số unlucky
void generateUnluckyNumbers(long long num, long long n, vector<long long>& unluckyNumbers) {
    // Nếu số hiện tại nhỏ hơn hoặc bằng n thì thêm vào danh sách
    if (num <= n) {
        unluckyNumbers.push_back(num);
    }
    
    // Tạo số mới bằng cách thêm chữ số 3 hoặc 7 vào cuối
    if (num * 10 + 3 <= n) {
        generateUnluckyNumbers(num * 10 + 3, n, unluckyNumbers);
    }
    if (num * 10 + 7 <= n) {
        generateUnluckyNumbers(num * 10 + 7, n, unluckyNumbers);
    }
}

int main() {
    long long n;
    cin >> n;

    vector<long long> unluckyNumbers;
    
    // Sinh các số unlucky từ 3 lên
    generateUnluckyNumbers(3, n, unluckyNumbers);
    generateUnluckyNumbers(7, n, unluckyNumbers);

    // Sắp xếp danh sách các số unlucky
    sort(unluckyNumbers.begin(), unluckyNumbers.end());

    // Lọc ra những số unlucky chia hết cho n
    vector<long long> result;
    for (long long num : unluckyNumbers) {
        if (n % num == 0) {
            result.push_back(num);
        }
    }

    // In kết quả
    if (result.empty()) {
        cout << "lucky number" << endl;
    } else {
        cout << result.size() << endl;
        for (long long num : result) {
            cout << num << endl;
        }
    }

    return 0;
}
