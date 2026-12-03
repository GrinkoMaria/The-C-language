#include <iostream>
using Operation=int(*)(int,int);
int sum(int a,int b){return a+b;}
int difference(int a,int b){return a-b;}
int product(int a,int b){return a*b;}
Operation select(int mode){
        switch(mode){
        case 1: return sum;
        case 2: return difference;
        case 3: return product;
        default: return nullptr;
    }  
}  
int main(){
    int mode{},a{},b{};std::cin>>mode>>a>>b;
    Operation op=select(mode);
            if(op != nullptr){
        std::cout<<op(a,b)<<'\n';
    }
    else{
        std::cout<<"Undefined\n";
    }
}
