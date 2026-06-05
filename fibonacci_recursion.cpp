#include<iostream>
using namespace std;

int number(){
    int x;
    cin>>x;
    return x;
}

void fibonacci(int number,int x,int x1){
    int feb = 0;
    if(number > 0){
        int res = x + x1;
        cout<<res<<"  ";
        x = x1;
        x1 = res;
        fibonacci(number-1,x,x1);
    }
}

int main(){
    int r = number();
    fibonacci(r,0,1);
    return 0;
}