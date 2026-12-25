#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(){
    int n;cin >> n;
    ll l[n];
    for(int i=0;i<n;i++){
        cin >> l[i];
    }
    ll o[n];
    for(int i=0;i<n;i++){
        cin >> o[i];
    }
    ll c=*min_element(l,l+n);
    ll d=*min_element(o,o+n);
    ll f=0;
    for(int i=0;i<n;i++){
        f+=max(l[i]-c,o[i]-d);
        // if(l[i]!=c && o[i]!=d){
        //     f+=l[i]-c;
        //     f+=o[i]-d;
        // }
        // else if(l[i]!=c){
        //     f+=l[i]-c;
        // }
        // else if(o[i]!=d){
        //     f+=o[i]-d;
        // }
    }
    cout << f << endl;
}
int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
}