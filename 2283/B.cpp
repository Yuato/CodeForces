//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;

void solve() {
    int n; cin >> n;
    vector<long long> v;
    long long a;
    forn (n){
        cin >> a;
        v.push_back(a);
    }
    sort(v.begin(), v.end());
    
    int max = n-1;
    int cur = 0;
    forn(n) {
        cur = i;
        for (int j = i + 1; j < n; j++){
            if (v[j] % v[i] != 0){
                cur++;
            }
        }
        if (cur < max) max = cur;
    }
    cout << max << '\n';
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int t; cin >> t;
    forn (t){
        solve();
    }

    return 0;
}