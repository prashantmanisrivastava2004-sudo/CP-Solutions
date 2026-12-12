#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int a,b,c;
        cin>>a>>b>>c;
        if (a + b >= 70 && a + c >= 70 && b + c >= 70) {
            cout << "pass" << endl;
        } else {
            cout << "fail" << endl;
        }
    }

}
