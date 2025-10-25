#include <iostream>
#include <string>
using namespace std;

unsigned long hashDJB2(string str) {
    unsigned long hash = 5381;
    for (char c : str) {
        hash = hash * 33 + c;
    }
    return hash % 1000;
}

int main() {
    int n;
    cin >> n;
    string s;
    
    int used[1000] = {0}; // đánh dấu ô đã dùng
    
    for (int i = 0; i < n; i++) {
        cin >> s;
        int h = hashDJB2(s);
        
        // dò tuyến tính
        while (used[h]) h = (h + 1) % 1000;
        
        used[h] = 1; // đánh dấu đã dùng
        cout << h << " ";
    }
}
