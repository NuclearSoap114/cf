#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n;
string s;
 
void O_o(){
    cin >> n >> s;
    int cnt0 = 0,cnt1 = 0;
    for(int i = 0;i < n;i++){
        if(s[i] == '0')cnt0++;
    }
    if(s[0] == '1'){
        cout << cnt0 << '
';
        return;
    }
    int ans = cnt0;
    for(int i = 0;i < n;i++){
        if(s[i] == '0')cnt0--;
        else cnt1++;
        ans = min(ans,cnt0 + cnt1);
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