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
const int inf = 1LL << 62,N = 2e5 + 10;
const double pi = acos(-1);
// --------------- AC ---------------
int T,n,k,a[N];
 
void O_o(){
    cin >> n >> k;
    rep(i,1,n){
        cin >> a[i];
    }
    sort(a + 1,a + n + 1);
    int mx = a[n],cnt = 0;
    rep(i,1,n){
        if(a[i] == mx)cnt++;
    }
    if(cnt > k){
        cout << "NO" << '
';
        return ;
    }
    cout << "YES" << '
';
    int gap = k - cnt;
    V<int> ans(1);
    int p = -1;
    rep_(i,n,1){
        if(a[i] != mx){
            p = i;
            break;
        }
    }
    int gapp = gap;
    while(gap--){
        ans.pb(a[p--]);
    }
    rep_(i,gapp,1){
        cout << ans[i] << ' ';
    }
    rep(i,1,cnt){
        cout << mx << ' ';
    }
    rep_(i,n - k,1){
        cout << a[i] << ' ';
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