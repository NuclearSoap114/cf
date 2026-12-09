#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10,inf = 1e18;
int n,T,a[N],lim,pre[N],k;
 
void O_o(){
    pre[0] = 0;
    cin >> n >> lim;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
 
    sort(a + 1,a + n + 1);
    for(int i = 1;i <= n;i++){
        pre[i] = pre[i - 1] + a[i];
    }
 
    auto calc = [&](int m) -> int {
        int p = upper_bound(a + 1,a + n,k) - a;
        return pre[n - 1] - pre[p - 1] - (n - p) * k + a[n] - m;
    };  
 
    int ans = inf;
 
    for(int l = 1,r;l <= a[n];l = r + 1){
        int q = (lim - 1) / l;
        if(q == 0)r = a[n];
        else r = min((lim - 1) / q,a[n]);
        k = min(r,q);
        ans = min(ans,calc(r));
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