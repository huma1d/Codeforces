#include <bits/stdc++.h>
using ll=long long;
using namespace std;
int main(){
    ll k;cin >> k;
    ll f=0;
    ll e=0;
    while(k>0){
        if(k%10==7){
            e+=1;
        }
        else if(k%10==4){
            f+=1;
        }
        k/=10;
    }
    ll s=e+f;
    bool a=false;
    while(s>0){
        if(s%10==7 || s%10==4){
            a=true;
        }
        else{
            a=false;
            break;
        }
        s/=10;
    }
    if(a){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
}