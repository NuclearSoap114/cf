#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define pii pair<int,int>
#define V vector
#define pb push_back
// --------------- AC ---------------
int T,n,m,w,x,y,z;
 
void O_o(){
    cin >> n >> m;
    cin >> w >> x >> y >> z;
    V<pii> e(m + 1),p;
    p.reserve(3 * n + 2 * m);
 
    rep(i,1,n){
        p.pb({w,i});
        p.pb({y,i});
        p.pb({i,i});
    }
    rep(i,1,m){
        auto &[a,b] = e[i];
        cin >> a >> b;
        p.pb({a,b});
        p.pb({b,a});
    }
 
    sort(p.begin(),p.end());
    p.erase(unique(p.begin(),p.end()),p.end());
    int cnt = p.size();
    auto id = [&](int a,int b) -> int {
        return lower_bound(p.begin(),p.end(),pii{a,b}) - p.begin() + 1;
    };
 
    V<V<int>> G(cnt + 1);
    auto add = [&](int a,int b) -> void {
        G[a].pb(b);
        G[b].pb(a);
    };
 
    rep(i,1,m){
        auto [a,b] = e[i];
        int aa = id(a,a),ab = id(a,b);
        int ba = id(b,a),bb = id(b,b);
 
        add(aa,ab);
        add(ab,ba);
        add(ba,bb);
 
        add(id(w,a),id(w,b));
        if(w != y)add(id(y,a),id(y,b));
    }
 
    V<int> dis(cnt + 1);
    rep(i,1,cnt)dis[i] = -1;
    int st = id(w,x),ed = id(y,z);
    queue<int> q;
    dis[st] = 0;
    q.push(st);
 
    while(!q.empty()){
        int u = q.front();
        q.pop();
        if(u == ed)break;
        for(int v : G[u]){
            if(dis[v] != -1)continue;
            dis[v] = dis[u] + 1;
            q.push(v);
        }
    }
 
    cout << dis[ed] << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}