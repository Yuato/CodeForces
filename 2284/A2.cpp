//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;

long long powlo (long long a, long long b){
    long long r = 1;
    for (int i = 0; i < b; i++){
        r *= a;
    }
    return r;
}

void solve() {
    int n; cin >> n;
    long long h = 0, l = 0;

    map<long long, long long>m;
    long long a;
    forn (n){
        cin >> a;
        m[a]++;
    }

    for (int i = 24; i>=0; i--){
        for (int j = 0; j < m[i]; j++){
            if (l < h){
                l += powlo(2,i);
            }
            else {
                h += powlo(2,i);
            }
        }
    }

    cout << l * h << '\n';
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