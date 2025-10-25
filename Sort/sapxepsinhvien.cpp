#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    string ma[100], ten[100];
    double gpa[100];

    for (int i = 0; i < n; i++) {
        cin >> ma[i];
        cin.ignore();
        getline(cin, ten[i]);
        cin >> gpa[i];
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (gpa[i] > gpa[j]) {
                swap(gpa[i], gpa[j]);
                swap(ma[i], ma[j]);
                swap(ten[i], ten[j]);
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << ma[i];
        if (i < n - 1) cout << " ";
    }
}
