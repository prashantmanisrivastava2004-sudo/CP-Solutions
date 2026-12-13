#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,x;
        cin>>n>>x;
        int tot = n * x;
        if (tot >= 10000 && tot <= 99999) {  
            cout << "Yes" << endl;
        } else {
            cout << "No" << endl;
        }
    }

}
