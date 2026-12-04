#include <iostream>
int main(){
    int a,b;
    std::cin >> a >> b;
    int c=0;
    while(true){
        if(a>b){
            break;
        }
        else{
            a=a*3;
            b=b*2;
            c+=1;
        }
    }
    std::cout << c;
}