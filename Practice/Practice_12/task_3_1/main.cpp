#include <iostream>
int plus(int a,int b){return a+b;}
int minus(int a,int b){return a-b;}
int times(int a,int b){return a*b;}
int calculate(int (*op)(int,int),int a,int b){
    return op(a,b);
}
int main(){
    int a{},b{};std::cin>>a>>b;
    std::cout<<calculate(plus,a,b)<<' '<<calculate(minus,a,b)<<' '<<calculate(times,a,b)<<'\n';
}