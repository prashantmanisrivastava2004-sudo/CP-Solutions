#include <bits/stdc++.h>
#include<iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    int N;
    while (t--) {
        cin >> N;
        vector<int>arr(N);
        stack<int>st;
        for (int i = 0; i < N; i++) {
            cin>>arr[i];
        }
        vector < int > ans(N,-1);
        for (int i = 0; i < N; i++) {
            while (st.size() > 0 && st.top() > arr[i]) {
                st.pop();
            }
            if(st.size()==0){
                ans[i]=-1;
            }else{
            ans[i] = st.top();
            }
            st.push(arr[i]);
        }
        for(int i=0;i<N;i++){
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }

}