#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;cin >> n;
    int l[n];
    int o=0;
    int e=0;
    int s=0;
    for(int i=0;i<n;i++){
        cin >> l[i];
        s+=l[i];
        if(l[i]==1){
            o+=1;
        }
        else{
            e+=1;
        }
    }
    if((o%2==1 && e==0) || (o==0 && e%2==1)){
        cout << "NO" << endl;
    }
    // else{
    //     cout << "NO" << endl;
    // }
    else if(s%2==0){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
}
int main(){
    int t;cin >> t;
    while(t--){
        solve();
    }
}