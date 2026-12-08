#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10,mod = 998244353;
int n,T,a[N],dp[3][2][2][2],ans;
bool vis[3 * N];
 
void O_o(){
    ans = 0;
    memset(dp,0,sizeof dp);
    memset(vis,false,sizeof vis);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        vis[a[i]] = 1;
    }
 
    dp[0][0][0][0] = 1;
 
    for(int x = a[n];x >= a[1];x--){
        int ndp[3][2][2][2] = {};
 
        for(int c = 0;c <= 2;c++){
            for(int u = 0;u <= 1;u++){
                for(int v = 0;v <= 1;v++){
                    for(int w = 0;w <= 1;w++){
                        int res = dp[c][u][v][w];
                        if(!res)continue;
 
                        ndp[c][0][u][v] += res;
                        ndp[c][0][u][v] %= mod;
 
                        if(vis[x] && (c < 2 || u + v + w == 2)){
                            int nc = min(2LL,c + 1);
                            ndp[nc][1][u][v] += res;
                            ndp[nc][1][u][v] %= mod;
                        }
                    }
                }
            }
        }
        memcpy(dp,ndp,sizeof dp);
    }
 
    for(int c = 1;c <= 2;c++){
        for(int u = 0;u <= 1;u++){
            for(int v = 0;v <= 1;v++){
                for(int w = 0;w <= 1;w++){
                    ans = (ans + dp[c][u][v][w]) % mod;
                }
            }
        }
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