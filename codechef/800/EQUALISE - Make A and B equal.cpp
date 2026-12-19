#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, a, b;
    cin >> t;
    
    while (t--) {
        cin >> a >> b;
        if (a > b) {
            swap(a, b);
        }
        while (a < b) {
            a *= 2;
        }
        if (a == b) {
            cout << "yes" << endl;
        } else {
            cout << "no" << endl;
        }
    }
    return 0;
}
