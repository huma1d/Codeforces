#include <bits/stdc++.h>
using ll=long long;
using namespace std;
int main(){
    ll t;cin >> t;
    while(t--){
        ll a,b,c,d;cin >> a >> b >> c >> d;
        int mo=0;
        if(b>d){
            cout << -1 << endl;
            continue;
        }
        mo=d-b;
        a+=mo;
        if(a<c){
            cout << -1 << endl;
            continue;
        }
        mo+=a-c;
        cout << mo << endl;
    }
}