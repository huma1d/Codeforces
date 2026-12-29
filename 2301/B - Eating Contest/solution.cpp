#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(){
    ll n,m;cin >> n >> m;
    ll x,y;cin >> x >> y;
    if(x==1 || x==n || y==1 || y==m || (n*m)%2==0){
        cout << "aLiCe" << endl;
    }
    else{
        cout << "bOb" << endl;
    }
}
int main(){
    ll t;cin >> t;
    while(t--){
        solve();
    }
}