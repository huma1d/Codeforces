#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;cin >> n;
    int l[n];
    int s=0;
    for(int i=0;i<n;i++){
        cin >> l[i];
        s+=l[i];
    }
    sort(l,l+n);  
    int f=0;
    int d=0;
    for(int i=n-1;i>=0;i--){
        f+=l[i];
        s-=l[i];
        d+=1;
        if(f>s){
            break;
        }
    }
    cout << d << endl;
}