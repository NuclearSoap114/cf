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
int T,n,dep[N],fa[N],mx[N],dia[N];
V<int> G[N];
 
void O_o(){
    cin >> n;
    rep(i,1,n){
        G[i].clear();
        dep[i] = fa[i] = mx[i] = dia[i] = 0;
    }
    dia[0] = 0;
    rep(i,1,n - 1){
        int u,v;cin >> u >> v;
        G[u].pb(v);
        G[v].pb(u);
    }
    V<int> ord;
    ord.pb(1);
    int H = 0;
 
    rep(i,0,n - 1){
        int u = ord[i];
        for(int v : G[u]){
            if(v == fa[u])continue;
            fa[v] = u;
            dep[v] = dep[u] + 1;
            H = max(H,dep[v]);
            ord.pb(v);
        }
    }
 
    rep_(i,n - 1,0){
        int u = ord[i];
        int a = dep[u],b = dep[u];
 
        for(int v : G[u]){
            if(v == fa[u])continue;
            if(mx[v] > a){
                b = a;
                a = mx[v];
            }else if(mx[v] > b){
                b = mx[v];
            }
        }
 
        mx[u] = a;
        if(b > 0){
            dia[b - 1] = max(dia[b - 1],a + b - 2 * dep[u]);
        }
    }
 
    rep_(i,H - 1,0){
        dia[i] = max(dia[i],dia[i + 1]);
    }
 
    int ans = 0;
    rep(x,1,n){
        while(ans < H && x + (dia[ans] + 1) / 2 > ans){
            ans++;
        }
        cout << ans << ' ';
    }
    cout << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}