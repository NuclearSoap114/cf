#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define rep_(i,l,r) for(int i=(l);i>=(r);i--)
#define all(i) i.begin() + 1,i.begin() + n + 1
#define pii pair<int,int>
#define V vector
#define F first
#define S second
#define pb push_back
#define is insert
const int inf = 1LL << 62,N = 3e5 + 10;
const double pi = acos(-1);
// --------------- AC ---------------
int T,n,a[N],d[N],pre[N],suf[N];
 
int calc(int l,int r,int mx){
    int res = 2 * mx;
    if(l > 1){
        res = max(res,pre[l - 2]);
        res = max(res,abs(a[l - 1] - 2 * a[r]));
    }
    if(r < n){
        res = max(res,suf[r + 1]);
        res = max(res,abs(2 * a[l] - a[r + 1]));
    }
    return res;
}
 
void O_o(){
    cin >> n;
    rep(i,1,n)cin >> a[i];
 
    int p = 1;
    rep(i,1,n - 1){
        d[i] = abs(a[i] - a[i + 1]);
        if(d[i] > d[p])p = i;
    }
 
    int ans = d[p];
 
    pre[0] = suf[n] = 0;
    rep(i,1,n - 1){
        pre[i] = max(pre[i - 1],d[i]);
    }
    rep_(i,n - 1,1){
        suf[i] = max(suf[i + 1],d[i]);
    }
 
    int mx = 0;
    rep_(l,p,1){
        if(l < p)mx = max(mx,d[l]);
        ans = min(ans,calc(l,p,mx));
    }
 
    mx = 0;
    rep(r,p + 1,n){
        if(r > p + 1)mx = max(mx,d[r - 1]);
        ans = min(ans,calc(p + 1,r,mx));
    }
 
    cout << ans << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}