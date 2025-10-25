#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        char s[1000];
        cin >> s;  // công thức hóa học

        int st[1000];  // mảng làm stack
        int top = -1;  // vị trí đỉnh stack

        for (int i = 0; s[i] != '\0'; i++) {
            char c = s[i];

            // nếu là nguyên tố
            if (c == 'C') st[++top] = 12;
            else if (c == 'H') st[++top] = 1;
            else if (c == 'O') st[++top] = 16;

            // dấu mở ngoặc
            else if (c == '(') st[++top] = -1;  // dùng -1 để đánh dấu

            // dấu đóng ngoặc
            else if (c == ')') {
                int sum = 0;
                while (top >= 0 && st[top] != -1) {
                    sum += st[top];
                    top--;
                }
                top--; // bỏ dấu '('
                st[++top] = sum; // đẩy tổng trong ngoặc vào stack
            }

            // nếu là chữ số
            else if (c >= '0' && c <= '9') {
                int num = c - '0';
                int val = st[top--];  // lấy phần tử trên cùng
                st[++top] = val * num;
            }
        }

        // tính tổng toàn bộ
        int result = 0;
        while (top >= 0) {
            result += st[top];
            top--;
        }

        cout << result << endl;
    }

    return 0;
}


// #include <iostream>
// #include <stack>
// #include <string>
// using namespace std;

// int main() {
//     int T;
//     cin >> T;   // số test

//     while (T--) {
//         string s;
//         cin >> s;   // công thức hóa học

//         stack<int> st;  // ngăn xếp lưu khối lượng

//         for (int i = 0; i < s.size(); i++) {
//             char c = s[i];

//             // Nếu là nguyên tố thì đẩy khối lượng vào stack
//             if (c == 'C') st.push(12);
//             else if (c == 'H') st.push(1);
//             else if (c == 'O') st.push(16);

//             // Nếu là dấu mở ngoặc
//             else if (c == '(') st.push(-1);  // dùng -1 làm dấu đánh dấu

//             // Nếu là dấu đóng ngoặc
//             else if (c == ')') {
//                 int sum = 0;
//                 // cộng dồn khối lượng trong ngoặc
//                 while (!st.empty() && st.top() != -1) {
//                     sum += st.top();
//                     st.pop();
//                 }
//                 st.pop(); // bỏ dấu '(' ra
//                 st.push(sum); // đẩy tổng trong ngoặc vào stack
//             }

//             // Nếu là chữ số (hệ số nhân)
//             else if (isdigit(c)) {
//                 int val = st.top();
//                 st.pop();
//                 int num = c - '0'; // chuyển ký tự sang số
//                 st.push(val * num);
//             }
//         }

//         // Cộng dồn tất cả khối lượng còn lại trong stack
//         int result = 0;
//         while (!st.empty()) {
//             result += st.top();
//             st.pop();
//         }

//         cout << result << endl;
//     }

//     return 0;
// }
