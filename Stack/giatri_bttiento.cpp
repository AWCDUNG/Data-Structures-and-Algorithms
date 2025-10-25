#include <iostream>
using namespace std;

int main() {
    int stack[100];
    int top = -1;
    char c;
    
    while (cin >> c) {
        if ((c >= '0' && c <= '9') || c == '-') {
            int num = 0;
            int sign = 1;
            
            if (c == '-') {
                if (cin.peek() >= '0' && cin.peek() <= '9') {
                    sign = -1;
                    cin >> c;
                } else {
                    // Đây là phép trừ
                    int b = stack[top--];
                    int a = stack[top--];
                    stack[++top] = a - b;
                    continue;
                }
            }
            
            num = c - '0';
            while (cin.peek() >= '0' && cin.peek() <= '9') {
                cin >> c;
                num = num * 10 + (c - '0');
            }
            stack[++top] = num * sign;
        }
        else if (c == '+') {
            int b = stack[top--];
            int a = stack[top--];
            stack[++top] = a + b;
        }
        else if (c == '*') {
            int b = stack[top--];
            int a = stack[top--];
            stack[++top] = a * b;
        }
        else if (c == '/') {
            int b = stack[top--];
            int a = stack[top--];
            if (b != 0) {
                stack[++top] = a / b;
            } else {
                stack[++top] = 0;
            }
        }
    }
    
    cout << stack[top] << endl;
    
    return 0;
}