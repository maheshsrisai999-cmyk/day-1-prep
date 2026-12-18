#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // 1. Right-angled star triangle
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    cout << "\n";

    // 2. Number pyramid
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }
        cout << "\n";
    }

    cout << "\n";

    // 3. Inverted stars
    for (int i = n; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << "\n";
    }

    return 0;
}