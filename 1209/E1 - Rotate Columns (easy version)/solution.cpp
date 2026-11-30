// fuck ccf
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define rep_(i,l,r) for(int i=(l);i>=(r);i--)
#define pii pair<int,int>
#define V vector
#define F first
#define S second
#define pb push_back
const int N = 15,M = 2010;
// --------------- AC ---------------
int T,n,m,a[N][M];
 
void O_o(){
    cin >> n >> m;
    rep(i,0,n - 1)rep(j,1,m)cin >> a[i][j];
    V<pii> ord;
 
 
    rep(j,1,m){
        int mx = 0;
        rep(i,0,n - 1)mx = max(mx,a[i][j]);
        ord.pb({mx,j});
    }
    sort(ord.begin(),ord.end(),greater<pii>());
    int k = min(n,m);
    int man = (1LL << n) - 1;
    V<int> dp(man + 1,-1),ndp(man + 1);dp[0] = 0;
    V<int> sum(man + 1),best(man + 1);
 
    rep(i,0,k - 1){
        int col = ord[i].S;
        rep(st,1,man){
            int p = __builtin_ctzll(st);
            sum[st] = sum[st & (st - 1)] + a[p][col];
        }
        rep(st,1,man){
            best[st] = 0;
            int cur = st;
            rep(t,0,n - 1){
                best[st] = max(best[st],sum[cur]);
                cur = ((cur << 1) & man) | (cur >> (n - 1));
            }
            // cout << st << '
';
        }
 
        rep(st,0,man)ndp[st] = dp[st];
        rep(st,0,man){
            if(dp[st] == -1){
                // cout << st << '
';
                continue;
            }
            int rem = man ^ st;
            for(int sub = rem;sub;sub = (sub - 1) & rem){
                ndp[st | sub] = max(ndp[st | sub],dp[st] + best[sub]);
            }
        }
 
        dp.swap(ndp);
    }
 
    cout << dp[man] << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}