#include <bits/stdc++.h>
using namespace std;
#define int long long
 
void O_o(){
    int a[4];
    for(int i = 1;i <= 3;i++){
        cin >> a[i];
    }
    int ans = 1e18;
    for(int i = 1;i <= 1000;i++){
        sort(a + 1,a + 4);
        ans = min(ans,a[3] - a[1]);
        a[3] = a[1] + a[2];
    }
    cout << ans << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int T;cin >> T;
    while(T--)O_o();
    return 0;
}