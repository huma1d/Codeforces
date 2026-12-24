#include <iostream>
using namespace std;
using ll = long long;
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,k;
        cin >> n >> k;
        if(n%2==0 || k%2==1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}