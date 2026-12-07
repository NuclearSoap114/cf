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
int T,n,k,h[N],mx[N],mn[N];
 
pii j(pii a,pii b){
    if(a == pii{-1,-1} || b == pii{-1,-1}) return {-1,-1};
    int l = max(a.F,b.F), r = min(a.S,b.S);
    return l <= r ? pii{l,r} : pii{-1,-1};
}
 
void O_o(){
    cin >> n >> k;
    rep(i,1,n){
        cin >> h[i];
    }
    int L = 1 + h[1],R = k + h[1];
 
    for(int i = 2;i <= n;i++){
        int l1 = h[i] + 1,r1 = h[i] + 2 * k - 1;
        int l2 = L - k + 1,r2 = R + k - 1;
        L = j({l1,r1},{l2,r2}).F;
        R = j({l1,r1},{l2,r2}).S;
        if((L == R && L == -1) || (R - L + 1 < k)){
            cout << "NO" << '
';
            return ;
        }
    }
 
    if(L <= h[n] + 1 && h[n] + k <= R){
        cout << "YES" << '
';
        return ;
    }else{
        cout << "NO" << '
';
        return ;
    }
 
    cout << "YES" << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}