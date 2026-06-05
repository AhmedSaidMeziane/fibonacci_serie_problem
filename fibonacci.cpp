#include<iostream>
using namespace std;

int number(){
    int x;
    cin>>x;
    return x;
}

void fib(int n){
    int x = 0;
    int x1 = 1;
    int counter = 2;
    cout<<x1<<"\n";
    while(counter <= n){
        int res = x1 + x;
        cout<<res<<"\n";
        x = x1;
        x1 = res;
        counter++;
    }
}

int main(){
    cout<<"Enter Number : \n";
    int x = number();
    cout<<"\n";
    fib(x);
}