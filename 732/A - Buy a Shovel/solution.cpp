#include <iostream>
int main(){
    int a,b;
    std::cin >> a >> b;
    int c=0;
    for(int i=1;i<=10;i++){
        int t=i*a;
        if(t%10==0 || t%10==b){
            std::cout << i;
            break;
        }
    }
}
 