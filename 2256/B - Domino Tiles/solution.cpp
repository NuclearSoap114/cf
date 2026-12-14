#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10,mod = 998244353;
int n;
char a[N];
 
int qp(int x,int y){
    int res = 1;
    while(y){
        if(y & 1)res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
 
void O_o(){
    cin >> n;
    bool ok = 1;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    int ans = 1;
    if(n == 2){
        if(a[1] == '?' && a[2] == '?'){
            cout << 4 << '
';
        }else if(a[1] == '?' || a[2] == '?'){
            cout << 2 << '
';
        }else{
            cout << 1 << '
';
        }
        return ;
    }
    for(int i = 3;i <= n;i++){
        if(a[i - 2] != '?'){
            if(a[i] == '?'){
                a[i] = a[i - 2] == '1' ? '0' : '1';
            }else if(a[i] == a[i - 2]){
                cout << 0 << '
';
                return ;
            }
        }
    }
    int cnt = (a[n] == '?') + (a[n - 1] == '?');
    cout << pow(2,cnt) << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;cin >> T;
    while(T--)O_o();
    return 0;
}