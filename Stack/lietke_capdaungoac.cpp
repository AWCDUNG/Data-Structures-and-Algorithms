#include <iostream>
using namespace std;

int main() {
    char s[200005]; // chua day ngoac
    cin >> s;       // doc vao xau

    int open[200005]; // luu vi tri dau mo
    int top = -1;      // chi so cua dinh stack

    // duyet tung ky tu
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == '(') {
            open[++top] = i + 1; // luu chi so cua '(' vao stack
        } else if (s[i] == ')') {
            if (top >= 0) {
                cout << open[top--] << " " << i + 1 << endl;
            }
        }
    }

    return 0;
}
