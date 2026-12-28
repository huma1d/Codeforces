// #include <bits/stdc++.h>
// using namespace std;
// using ll=long long;
// void solve(){
//     ll x1,y1;cin >> x1 >> y1;
//     ll x2,y2;cin >> x2 >> y2;
//     ll a1,b1;cin >> a1 >> b1;
//     ll a2,b2;cin >> a2 >> b2;
//     double di=sqrt((y2-y1)*(y2-y1))+((x2-x1)*(x2-x1));
//     double fi=sqrt((b2-b1)*(b2-b1))+((a2-a1)*(a2-a1));
//     cout << (ll)round(di*fi) << endl;
// }
// int main(){
//     ll t;cin >> t;
//     while(t--){
//         solve();
//     }
// }
 
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
void solve(){
    ll x1,y1;cin >> x1 >> y1;
    ll x2,y2;cin >> x2 >> y2;
    ll a1,b1;cin >> a1 >> b1;
    ll a2,b2;cin >> a2 >> b2;
    ll s=max({x1,x2,a1,a2})-min({x1,x2,a1,a2});
    cout << s*s << "
";
}
int main(){
    ll t;cin >> t;
    while(t--){
        solve();
    }
}