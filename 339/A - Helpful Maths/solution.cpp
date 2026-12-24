#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;cin >> s;
    string d="";
    for(int i=0;i<s.size();i+=2){
        d+=s[i];
    }
    sort(d.begin(),d.end());
    for(int i=0;i<d.size()-1;i++){
        cout << d[i] << "+";
    }
    cout << d[d.size()-1] << endl;
}