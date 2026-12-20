#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, N;
    cin >> t;
    
    while (t--) {
        cin >> N;
        if (N >= 7) {
            cout << "YES" << endl;
        } else {
            if (N % 2 == 0) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        }
    }
    
    return 0;
}
