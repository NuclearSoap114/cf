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
int T,n,a[110];
 
void O_o(){
    cin >> n;
    rep(i,1,n){
        cin >> a[i];
        a[i] = 1LL << a[i];
    }
 
    sort(a + 1,a + n + 1);
 
    int x = 0,y = 0;
 
    rep_(i,n,1){
        if(x <= y){
            x += a[i];
        }else{
            y += a[i];
        }
    }
 
    // cout << x << ' ' << y << '
';
 
    cout << x * y << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}