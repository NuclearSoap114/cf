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
int T,n,a[N],prime[N],cnt;
bool isnt[N];
 
void init(int n){
    for(int i = 2;i <= n;i++){
        if(!isnt[i]){
            prime[++cnt] = i;
        }
        for(int j = 1;j <= cnt && prime[j] * i <= n;j++){
            int p = prime[j];
            isnt[p * i] = true;
            if(i % p == 0)break;
        }
    }
}
 
void O_o(){
    cin >> n;
 
    auto make = [&](int x) -> int {
        if(x == 1)return 2;
        if(!isnt[x])return x;
        return *lower_bound(prime + 1,prime + cnt + 1,x);
    };
 
    rep(i,1,n){
        cin >> a[i];
        a[i] = make(a[i]);
        cout << a[i] << ' ';
    }
    cout << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    init(N - 1);
    cin >> T;
    while(T--)O_o();
    return 0;
}