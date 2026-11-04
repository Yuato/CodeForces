//solved
#include <bits/stdc++.h>
#define forn(n) for (int i = 0; i < n; i++)
#define pii pair<int,int>
#define pll pair<long long, long long>

using namespace std;

void solve() {
    int n; cin >> n;
    int arr [n+1];
    int pow[50];
    int maxp = 0;
    forn (50){
        pow[i] = 0;
    }
    forn (n+1){
        arr[i] = 0;
        int next = i;
        int p = 0;
        while (next > 0){
            if (next % 2 == 1){
                pow[p] += 1;
            }
            next = next / 2;
            p++;
        }
        if (p > maxp) maxp = p;
    }
    for (int i = maxp; i > 0; i--) {
        if (pow[i] %2 == 0){
            int p = i-1;
            int po = 1;
            while (p > 0){
                po = po * 2;
                p--;
            }
            arr[po] = 1;
            pow[(i-1)]--;
        }
    }

    forn (n){
        cout << arr[i + 1] << " ";
    }
    cout << "\n";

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