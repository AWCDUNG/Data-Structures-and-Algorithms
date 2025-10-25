#include <iostream>
using namespace std;

int main() {
    int T;
    cin >> T;
    
    int st[100000]; 
    int top = -1;   
    
    while (T--) {
        int type;
        cin >> type;
        
        if (type == 1) {
            int n;
            cin >> n;
            st[++top] = n; 
        } 
        else if (type == 2) {
            if (top >= 0) top--; 
        } 
        else if (type == 3) {
            if (top >= 0) cout << st[top] << endl;
            else cout << "Empty!" << endl;
        }
    }
    
    return 0;
}
