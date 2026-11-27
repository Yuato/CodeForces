//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;


void solve() {
    int n, k; cin >> n >> k;
    vector <long long> v;

    long long a;
    forn (n){
        cin >> a;
        v.push_back(a);
    }
    sort(v.begin(), v.end());

    if (n != k && v[n-1] == v[n-k-1]){
        cout << "NO";
    }
    else{
        cout << "YES" << '\n';
        for (int i = n-k; i < n; i++){
            cout << v[i] << ' ';
        }
        for (int i = n-k-1; i >= 0; i--){
            cout << v[i] << ' ';
        }
    }
    cout << '\n';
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