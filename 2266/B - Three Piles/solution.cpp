#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,a,b,c;
 
void O_o(){
    cin >> a >> b >> c;
    cout << max(abs(a - b),abs(a + c - b)) << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}