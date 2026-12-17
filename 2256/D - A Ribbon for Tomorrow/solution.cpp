#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353,N = 1e6 + 10;
int T,n,p[N];
string s;
 
int qp(int x,int y){
    int res = 1;
    while(y){
        if(y & 1)res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
 
int inv(int x){
    return qp(x,mod - 2);
}
 
int c(int x,int y){
    return p[x] * inv(p[y]) % mod * inv(p[x - y]) % mod;
}
 
void O_o(){
    cin >> n >> s;
    int seg[2] = {0},ex[2] = {0};
 
    vector<int> a;
 
    a.push_back(s[0] - '0');
    seg[s[0] - '0']++;
 
    for(int i = 1;i < n;i++){
        if(s[i] - '0' != a.back()){
            a.push_back(s[i] - '0');
            seg[s[i] - '0']++;
        }else{
            ex[s[i] - '0']++;
        }
    }
 
    if(!seg[0] || !seg[1]){
        cout << 1 << '
';
        return ;
    }
 
    cout << c(ex[0] + seg[0] - 1,seg[0] - 1) * c(ex[1] + seg[1] - 1,seg[1] - 1) % mod << '
';
}
 
signed main(){
    p[0] = 1LL;
    for(int i = 1;i < N;i++){
        p[i] = p[i - 1] * i % mod;
    }
    cin >> T;
    while(T--)O_o();
    return 0;
}