#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    bool first=true;
    for(int x:v){if(!first)std::cout<<' ';first=false;std::cout<<x;}
    std::cout<<'\n';
}
using Transform=int(*)(int);
int twice(int x){return 2*x;}
int negate(int x){return -x;}
int next(int x){return x+1;}
Transform select(int mode){
    std::vector<Transform> actions{twice,negate,next};
        if(mode >= 1 && mode <= actions.size()){
        return actions[mode-1];
    }
    return nullptr;
}
int main(){
    int mode{};std::cin>>mode;
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    auto op=select(mode);
        if(op == nullptr){
        std::cout<<"Undefined\n";
        return 0;
    }
    for(std::vector<int>::iterator it = v.begin(); it != v.end(); ++it){
        *it = op(*it);
    }
    show(v);
}
