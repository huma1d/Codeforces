#include <bits/stdc++.h>   
using namespace std;
using ll = long long;
int main(){
    int t;cin >> t;
    while(t--){
    ll n; cin >> n;
    vector<ll> l(n);
    for(int i=0;i<n;i++){
        cin >> l[i];
    }
    ll f=0;
    for(int i=0;i<n;i++){
        f=f^l[i];
    }
    if(n%2==1){
        cout << f << endl;
    }
    else{
        if(f==0){
            cout << 0 << endl;
        }
        else{
            cout << -1 << endl;
        }
    }
}
}