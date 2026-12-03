#include <iostream>
#include <vector>
int main(){
    int n{},m{},value{};
    std::cin>>n>>m>>value;
    std::vector<int> v(n,2);
    
        v.reserve(30);
    std::cout<<v.size()<<' '<<(v.capacity()>=30 ? 1 : 0)<<'\n';
    
        v.resize(m,value);
    for(int i=0;i<v.size();++i){
        if(i) std::cout<<' ';
        std::cout<<v[i];
    }
    std::cout<<'\n';
    return 0;
}
