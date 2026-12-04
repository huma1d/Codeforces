#include <iostream>
#include <vector>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    for(int tc = 0; tc < t; tc++){
        int n, cnt;
        cnt = 0;
        vector<int> arr1, arr2;
        cin >> n;
        for(int i = 0; i < n; i++){
            int x, y;
            cin >> x >> y;
            arr1.push_back(x);
            arr2.push_back(y);
        }
        for(int i = 0; i < n; i++){
            if (arr1[i] > arr2[i]){
                cnt++;
            }
        }
        cout << cnt << endl;
    }
}