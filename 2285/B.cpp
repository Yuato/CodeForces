//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;


void solve() {
    int n, k; cin >> n >> k;

    string s; cin >> s;
    int one = 0, zero = 0;
    forn(s.size()){
        if (s[i] -'1' == 0){
            one ++;
        }
        else{
            zero ++;
        }
    }


    int max = one > zero ? one : zero;
    int min = one < zero ? one : zero;

    if (k + max >= n){
        max = n;
        min = 0;
    }
    else{
        max = k + max;
    }

    int ans = 0;
    forn (max){
        ans += i + 1;
    }
    if (min > 0) ans += 2;
    else {
        ans += 1;
    }

    cout << ans << '\n';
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