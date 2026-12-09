#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10,NN = N * 3,mod = 998244353;
int T,n,a[N],dp[3][2][2][2];
bool vis[NN];
 
void O_o(){
    memset(dp,0,sizeof dp);
 
    cin >> n;
    for(int i = 1;i <= 3 * n;i++){
        vis[i] = false;
    }
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        vis[a[i]] = true;
    }
 
    dp[0][0][0][0] = 1;
 
    for(int x = a[n];x >= a[1];x--){
        int ndp[3][2][2][2] = {};
        for(int c = 0;c <= 2;c++){
            for(int u = 0;u <= 1;u++){
                for(int v = 0;v <= 1;v++){
                    for(int w = 0;w <= 1;w++){
                        if(!dp[c][u][v][w])continue;
                        ndp[c][0][u][v] += dp[c][u][v][w];
                        ndp[c][0][u][v] %= mod;
                        if(vis[x] && (c < 2 || u + v + w == 2)){
                            ndp[min(2LL,c + 1)][1][u][v] += dp[c][u][v][w];
                            ndp[min(2LL,c + 1)][1][u][v] %= mod;
                        }
                    }
                }
            }
        }
        memcpy(dp,ndp,sizeof dp);
    }
 
    int ans = 0;
 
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