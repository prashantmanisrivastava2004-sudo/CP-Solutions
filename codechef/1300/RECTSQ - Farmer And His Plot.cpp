#include <bits/stdc++.h>
using namespace std;

int gcd(int n, int m)
{
    if (n == 0)
        return m;
    return gcd(m % n, n);
}

int main() {
	int t;
	cin >> t;
	while(t--)
	{
	    int N, M;
	    cin >> N >> M;
	    int side = gcd(N, M);
	    int count = (N * M) / (side * side);
	    cout << count << "\n";
	}
}
