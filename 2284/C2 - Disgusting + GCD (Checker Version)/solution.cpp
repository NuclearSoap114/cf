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
int T,a,b;
 
void O_o(){
    cin >> a >> b;
 
    if(a == b){
        cout << 0 << '
';
        return ;
    }
 
    if(gcd(a,b) == 1){
        cout << 1 << '
';
        cout << b - a << '
';
        return ;
    }
 
    rep(i,a + 1,min(a + 100,b - 1)){
        if(gcd(a,i) == 1 && gcd(i,b) == 1){
            cout << 2 << '
';
            cout << i - a << ' ' << b - i << '
';
            return ;
        }
    }
 
    rep(i,a + 1,min(a + 100,b - 1)){
        if(gcd(a,i) != 1)continue;
        rep_(j,b - 1,max(b - 100,i + 1)){
            if(gcd(j,b) != 1)continue;
            if(gcd(i,j) != 1)continue;
 
            cout << 3 << '
';
            cout << i - a << ' ' << j - i << ' ' << b - j << '
';
            return ;
        }
    }
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}