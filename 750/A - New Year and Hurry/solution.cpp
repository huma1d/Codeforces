#include <iostream>
using namespace std;
int main(){
    int a,b;cin >> a >> b;
    int c=b;
    int d=0;
    for(int i=1;i<=a;i++){
        c+=(i*5);
        if(c<=240){
            d+=1;
        }
        else{
            break;
        }
    }
    cout << d;
}