#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long ans=0;
        sort(a,a+n);
        for(int i=n-1;i>=0;i-=2)
        {
            ans+=a[i];
        }
        cout<<ans<<"\n";
    }
    return 0;
}  
