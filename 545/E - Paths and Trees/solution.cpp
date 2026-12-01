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
int n,m,s,dis[N],pre[N],cost[N];
struct node{
    int v,w,id;
};
V<node> G[N];
 
void dij(int s){
    rep(i,1,n){
        dis[i] = cost[i] = inf;
    }
    priority_queue<pii,V<pii>,greater<pii>> pq;
    dis[s] = cost[s] = 0;
    pq.push({0,s});
    while(!pq.empty()){
        auto [d,u] = pq.top();
        pq.pop();
        if(d != dis[u])continue;
        for(auto [v,w,id] : G[u]){
            if(dis[u] + w < dis[v]){
                dis[v] = dis[u] + w;
                pre[v] = id;
                cost[v] = w;
                pq.push({dis[v],v});
            }else if(dis[u] + w == dis[v] && w < cost[v]){
                pre[v] = id;
                cost[v] = w;
            }
        }
    }
}
 
void O_o(){
    cin >> n >> m;
    rep(i,1,m){
        int u,v,w;cin >> u >> v >> w;
        G[u].pb({v,w,i});
        G[v].pb({u,w,i});
    }
    cin >> s;
 
    dij(s);
 
    int ans = 0;
    rep(i,1,n){
        if(i == s)continue;
        ans += cost[i];
    }
 
    cout << ans << '
';
 
    rep(i,1,n){
        if(i == s)continue;
        cout << pre[i] << ' ';
    }
    cout << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    O_o();
    return 0;
}