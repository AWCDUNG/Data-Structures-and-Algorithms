#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    char st[1000];
    int top = -1;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st[++top] = c; // them vao stack
        } 
        else if (c == ')' || c == ']' || c == '}') {
            if (top < 0) { // stack rong
                cout << 0;
                return 0;
            }
            char o = st[top--]; // lay ra ky tu dinh
            if ((o == '(' && c != ')') ||
                (o == '[' && c != ']') ||
                (o == '{' && c != '}')) {
                cout << 0;
                return 0;
            }
        }
    }

    cout << (top == -1 ? 1 : 0);
    return 0;
}
