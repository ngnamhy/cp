#include <bits/stdc++.h>
#include "lib.h"
using namespace std;
using i64 = long long;
 
#define int long long
 
#define all(c) c.begin(), c.end()

#ifdef hvmegy
#include "dbg.h"
#else
#define dbg(...) "Is this hell or heaven? Might be just the medicine";
#endif
 
mt19937_64 rnd(chrono::steady_clock::now().time_since_epoch().count());
 
void init();
int solve();
 
signed main()
{
    cin.tie(0) -> sync_with_stdio(0);
    cout << fixed << setprecision(15);
 
    // -----------------------------
    bool multitest = 0;
    // -----------------------------
 
    init();
 
    int numtest = 1;
    if (multitest) cin >> numtest;
    for (int i = 1; i <= numtest; i++) {
        if (solve()) break;
        #ifdef hvmegy
        cout << "--ENDTEST--" << '\n';
        cerr << "--ENDTEST--" << '\n';
        #endif
    }
 
    #ifdef hvmegy
    cerr << '\n' << clock() * 1000.0 / CLOCKS_PER_SEC << "ms" << '\n';
    #endif
 
    return 0;
}
 
void init() {}
 
int solve() {
    int n; 
    cin >> n;
    
    int sumrig = 0, sumlef = 0; 
    for (int i = 1; i <= n; i++) { 
        int x; 
        cin >> x; 
        if (i <= n / 2) { 
            sumlef += x; 
        }
        else { 
            sumrig += x; 
        }
    }
    cout << abs(sumlef - sumrig); 
 
    return 0;
}