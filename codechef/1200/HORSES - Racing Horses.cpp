#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long s[n];
        for(int i=0;i<n;i++){
            cin>>s[i];
        }
        sort(s, s + n);
    
        long long minval = LLONG_MAX; 
        for (int i = 1; i < n; i++) {
            minval = min(minval, static_cast<long long>(s[i] - s[i - 1]));
        }
        cout << minval << endl; 
    }
}
