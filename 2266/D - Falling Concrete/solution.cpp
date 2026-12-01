#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n;
 
void O_o(){
    cin >> n;
    set<int> st;
    for(int i = 1;i <= n;i++){
        int x;cin >> x;
        st.insert(x - i);
    }
    int ans = 0,cnt = 0,pre = -1e18;
    for(int x : st){
        if(x == pre + 1)cnt++;
        else cnt = 1;
        ans = max(ans,cnt);
        pre = x;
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