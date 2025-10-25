#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    long long id[1000];
    int score[1000];

    for (int i = 0; i < n; i++) {
        cin >> id[i] >> score[i];
    }

    // Sắp xếp giảm dần theo score, nếu bằng thì id tăng dần
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (score[i] < score[j] || 
               (score[i] == score[j] && id[i] > id[j])) {
                swap(score[i], score[j]);
                swap(id[i], id[j]);
            }
        }
    }

    cout << id[0] << ' ' << id[1] << ' ' << id[2];
    return 0;
}

// #include <iostream>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;

//     long long* id = new long long[n];
//     int* score = new int[n];

//     // Nhập dữ liệu
//     for (int i = 0; i < n; i++) {
//         cin >> *(id + i) >> *(score + i);
//     }

//     // Sắp xếp giảm dần theo score, nếu bằng thì id tăng dần
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = i + 1; j < n; j++) {
//             long long* pi = id + i;
//             long long* pj = id + j;
//             int* si = score + i;
//             int* sj = score + j;

//             if (*si < *sj || (*si == *sj && *pi > *pj)) {
//                 // Hoán đổi score
//                 int tmpScore = *si;
//                 *si = *sj;
//                 *sj = tmpScore;
//                 // Hoán đổi id
//                 long long tmpId = *pi;
//                 *pi = *pj;
//                 *pj = tmpId;
//             }
//         }
//     }

//     // In ra 3 học sinh đầu tiên
//     cout << *id << " " << *(id + 1) << " " << *(id + 2);

//     delete[] id;
//     delete[] score;
//     return 0;
// }
