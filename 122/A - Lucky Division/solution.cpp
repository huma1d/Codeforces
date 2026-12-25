#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;cin >> n;
    bool s=false;
    int n1=n;
    while(n1>0){
        if(n1%10==4 || n1%10==7){
            s=true;
        }
        else{
            s=false;
            break;
        }
        n1/=10;
    }
    if(s){
        cout << "YES" << endl;
    }
    else{
        if(n%4==0 || n%7==0 || n%47==0 || n%474==0 || n%44==0 || n%77==0 || n%444==0 || n%447==0){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
}