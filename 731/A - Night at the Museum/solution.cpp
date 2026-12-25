#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;cin >> s;
    int a=static_cast<int>('a');
    int c=0;
    int b=1000000;
    for(int i=0;i<s.size();i++){
        int d=abs(static_cast<int>(s[i])-a);
        b=min(d,26-d);
        c+=b;
        a=static_cast<int>(s[i]);
    }
    cout << c << endl;
}