#include <bits/stdc++.h>

using namespace std;
#define ll long long
#define vvll  vector<vector<ll> >
#define vll vector<ll>
int main()
{
    cin.tie(0) -> ios_base::sync_with_stdio(0);
   freopen("CPATH.INP", "r", stdin);
   freopen("CPATH.OUT", "w", stdout);
    ll n, m;
    cin>>n>>m;
    vvll a(m + 1);
    set<ll> b;
    for (int i = 0; i < n; ++i)
    {
        int x;
        cin>>x;
        a[x].push_back(i);
        b.insert(x);
    }
    ll D = 2e5 + 1;
    for (set<ll>::iterator it = b.begin();it != b.end(); ++it)
    {
        if (a[*it].size() > 2)
        {
            ll temp = 0;
            for (int j = 1; j < a[*it].size(); ++j)
            {
            temp = max(temp, a[*it][j] - a[*it][j - 1]);
            }
            temp = (temp + 1)/2;
             D = min(D, temp);
        }
        else
        {
            D = 0;
            break;
        }
    }
    cout<<D;
    return 0;
}
