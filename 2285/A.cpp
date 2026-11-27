//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;


void solve() {
    int n; cin >> n;
    if (n <= 3){
        cout << -1 << '\n';
        return;
    }
    vector<int> v;
    forn (n){
        if (n-i != 1 && n-i != 4){ 
            v.push_back(n-i);
        }
    }
    int inx = 0;
    forn (n){
        if (i == 0){
            cout << 4 << ' ';
        }
        else if (i == 3) cout << 1 << ' ';
        else{
            cout << v[inx]<< ' ';
            inx++;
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