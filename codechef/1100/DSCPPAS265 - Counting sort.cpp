#include <bits/stdc++.h>

using namespace std;

void frequency_based_sort(int n, vector < int > & arr) {
    // Write your code here
    int maxi=arr[0];
    for(int i=0; i<n; i++) {
        maxi=max(maxi, arr[i]);
    }
    
    // count frequency of each element
    vector <int> freq(maxi+1, 0);
    for(int i=0; i<n; i++) {
        freq[arr[i]]++;
    }

    // create a vector of pairs(value, frequency)
    vector <pair<int, int>> p;
    for(int i=0; i<n; i++) {
        p.push_back({arr[i], freq[arr[i]]});
    }
    
    // Use bubble sort to sort the vector
    for(int i=0; i<p.size(); i++) {
        for (int j=0; j<p.size()-1-i; j++) {
            if(p[j].second > p[j+1].second) {
                swap(p[j], p[j+1]);
            }
            // if frequencies are equal then sort according to values
            else if (p[j].second == p[j+1].second) {
                if(p[j].first > p[j+1].first) {
                    swap(p[j], p[j+1]);
                }
            }
        }
    }
    
    for (auto ele:p) {
        cout<<ele.first<<" ";
    }
    
}

int main() {
    int n;
    cin >> n;

    vector < int > arr(n);
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    // Function call to perform frequency-based sorting
    frequency_based_sort(n, arr);

    return 0;
}
