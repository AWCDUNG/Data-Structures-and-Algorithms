#include <iostream>
using namespace std;

int main() {
    int n, m;// n là số sinh viên, m là số mã cần tra
    cin >> n >> m;
    long long ma[1000005], diem[1000005];

    // Nhập danh sách sinh viên
    for (int i = 0; i < n; i++) {
        cin >> ma[i] >> diem[i];
    }

    // Xử lý các mã cần tra
    for (int i = 0; i < m; i++) {
        long long x;
        cin >> x;
        long long found = -1;

        for (int j = 0; j < n; j++) {
            if (ma[j] == x) {
                found = diem[j];
                break;
            }
        }

        cout << found << " ";
    }

    return 0;
}

// #include <iostream>
// using namespace std;

// struct Node {
//     long long id;
//     int score;
//     Node* next;
//     Node(long long _id, int _score) : id(_id), score(_score), next(nullptr) {}
// };

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n, m;
//     cin >> n >> m;

//     const int MOD = 200003;
//     Node* table[MOD];
//     for (int i = 0; i < MOD; ++i) table[i] = nullptr;

//     for (int i = 0; i < n; ++i) {
//         long long id;
//         int score;
//         cin >> id >> score;
//         int h = id % MOD;
//         Node* node = new Node(id, score);
//         node->next = table[h];
//         table[h] = node;
//     }

//     for (int i = 0; i < m; ++i) {
//         long long qid;
//         cin >> qid;
//         int h = qid % MOD;
//         Node* cur = table[h];
//         int ans = -1;
//         while (cur) {
//             if (cur->id == qid) {
//                 ans = cur->score;
//                 break;
//             }
//             cur = cur->next;
//         }
//         cout << ans << " ";
//     }

//     return 0;
// }
