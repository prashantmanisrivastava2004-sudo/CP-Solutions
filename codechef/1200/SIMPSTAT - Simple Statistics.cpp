#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        sort(a, a + n);

        double sum = 0;
        for (int i = k; i < n - k; i++) {
            sum += a[i];
        }

        double average = sum / (n - 2 * k);
        cout << fixed << setprecision(6) << average << endl;
    }

    return 0;
}
