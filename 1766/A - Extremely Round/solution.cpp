#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(){
    ll n;cin >> n;  
    ll ans=0;
    while(n>=10){
        ans+=9;
        n/=10;
    }
    ans+=n; 
    cout << ans << endl;
}
int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
}