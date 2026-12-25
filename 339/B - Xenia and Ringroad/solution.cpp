#include <bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    ll n,m;cin >> n >> m;
    ll l[m];
    for(ll i=0;i<m;i++){
        cin >> l[i];
    }
    ll c=l[0]-1;
    for(int i=0;i<m-1;i++){
        if(l[i]<=l[i+1]){
            c+=l[i+1]-l[i];
        }
        else if(l[i]>l[i+1]){
            c+=n-l[i];
            c+=l[i+1];
        }
    }
    cout << c << endl;
}