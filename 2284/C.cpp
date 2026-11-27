//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;

bool prime[100100];

void solve() {
    int k; cin >> k;
    long long a;

    

    forn(k) {
        cin >> a;
        while (prime[a] == false){
            a++;
        }
        cout << a << ' ';
    }
    cout << '\n';


}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (int i = 0; i< 100100; i++){
        prime[i] = true;
    }
    prime[0] = false;
    prime[1] = false;
    for (int i = 2; i <= 100100; i++) {
        if (prime[i] && (long long)i * i <= 100100) {
            for (int j = i * i; j <= 100100; j += i)
                prime[j] = false;
        }
    }


    int t; cin >> t;
    forn (t){
        solve();
    }

    return 0;
}