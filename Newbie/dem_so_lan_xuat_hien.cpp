#include <iostream>
using namespace std;
int main() {
    int n, u;
    cin >> n >> u;   
    int count = 0;  
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x == u) count++;  
    }
    cout << count;  
    return 0;
}
