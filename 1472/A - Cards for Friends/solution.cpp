#include <iostream>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    for(int tc = 0; tc < t; tc++){
        int width, height, n;
        int cnt = 0;
        cin >> width >> height >> n;
        while(width % 2 == 0 || height % 2 == 0){
            cnt = cnt * 2;
            if(width % 2 == 0){
                width = width / 2;
                cnt++;
            }
            else if(height % 2 == 0){
                height = height / 2;
                cnt++;
            }
            else{
                break;
            }
        }
        if((cnt+1) >= n){
             cout << "YES" << endl;
        }
        else{
             cout << "NO" << endl;
        }
    }
}