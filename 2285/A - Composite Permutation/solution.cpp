#include <bits/stdc++.h>
using namespace std;
#define int long long
int T,n;
 
void O_o(){
    cin >> n;
    if(n == 1 || n == 2 || n == 3){
        cout << -1 << '
';
        return ;
    }
    vector<int> a;
    for(int i = 5;i <= n;i++)a.push_back(i);
    a.push_back(1);
    for(int i = 1;i <= n;i++){
        if(i == 1){
            cout << 4 << ' ';
        }
        if(i == 2){
            cout << 3 << ' ';
        }
        if(i == 3){
            cout << 2 << ' ';
        }
        if(i > 3){
            cout << a.back() << ' ';
            a.pop_back();
        }
    }
    cout << '
';
}
 
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> T;
    while(T--)O_o();
    return 0;
}