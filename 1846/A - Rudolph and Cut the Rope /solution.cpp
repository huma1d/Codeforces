#include <iostream>
using namespace std;
int main(){
    int t;cin >> t;
    while(t--){
        int n;cin >> n;
        int c=0;
        for(int i=0;i<n;i++){
            int a,b;cin >> a >> b;
            if(a>b){
                c+=1;
            }
        }
        cout << c << endl;
    }
}