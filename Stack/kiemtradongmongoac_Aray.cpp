#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    char st[1000000];
    int top = -1;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st[++top] = c; 
        } 
        else if (c == ')' || c == ']' || c == '}') {
            if (top < 0) { 
                cout << 0;
                return 0;
            }
            char o = st[top--];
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
