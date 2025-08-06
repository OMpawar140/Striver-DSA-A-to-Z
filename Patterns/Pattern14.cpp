#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin >> n;

    for (int i = 0; i < 2 * n - 1; i++) {
        int stars = (i < n) ? (i + 1) : (2 * n - 1 - i);
        int spaces = 2 * (n - stars);

        // Left half
        for (int j = 0; j < stars; j++) {
            cout << "* ";
        }

        // Spaces between
        for (int s = 0; s < spaces; s++) {
            cout << "  ";
        }

        // Right half
        for (int j = 0; j < stars; j++) {
            cout << "* ";
        }

        cout << "\n";
    }

    return 0;
}
