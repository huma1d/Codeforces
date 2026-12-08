#include <iostream>
#include <numeric>
using namespace std;
int main(){
    int a,b;cin >> a >> b;
    int c=7-max(a,b);
    int d=6;
    int e=std::gcd(c,d);
    cout << c/e << "/" << d/e << endl;
}