#include <bits/stdc++.h>
using ll =long long;
using namespace std;
void solve(){
    int c=0;
    int i=0;
    int f=0;
    ll k;cin >> k;
    while(c!=k){
        if(i%3==0 || i%10==3){
            f+=1;
        } 
        else{
            c+=1;
        }
        if(c==k){
            cout << i << endl;
            break;
        }
        i+=1;
    }
}
int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
}