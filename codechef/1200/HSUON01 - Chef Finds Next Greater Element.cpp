vector<int> findNextGreaterElement(vector<int>& subsetNumbers, vector<int>& fullNumbers) {
    stack<int>st;
    unordered_map<int,int>mp;
    vector<int>ans;
    int n = subsetNumbers.size();
    int m = fullNumbers.size();
    for(int i=m-1; i>=0; i--){
        while(st.size()>0 && st.top()<=fullNumbers[i]){
            st.pop();
        }
        if(st.size()==0){
            mp[fullNumbers[i]]=-1;
        }else{
            mp[fullNumbers[i]]=st.top();
        }
        st.push(fullNumbers[i]);
    }
    for(int i=0; i<subsetNumbers.size(); i++){
        ans.push_back(mp[subsetNumbers[i]]);
    }
    return ans;
    
}
