//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;

void solve() {
    int l, r;
    cin >> l >> r;
    int max = r - l + 1;

    if (l <= 0 && r >= 0){
        max = 2* min (abs(l), r) + 1;
        if (r > abs(l)){
            if (max < 2 * -l + 2){
                max = 2 * -l + 2;
            }
        }
        if (-l > r){
            if (max < 2*r + 2){
                max = 2 * r + 2;
            }
        }
    }
    else{
        max = 1;
    }

    cout << r - l + 1 - max << '\n';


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