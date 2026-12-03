#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    for(std::size_t i=0;i<v.size();++i){if(i)std::cout<<' ';std::cout<<v[i];}
    std::cout<<'\n';
}
int main(){
    int n{};std::cin>>n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int p{},x{},q{};std::cin>>p>>x>>q;
    
    if(p>=1 && p<=static_cast<int>(v.size())+1){
        v.insert(v.begin()+(p-1),x);
    }
    else{
        std::cout<<"Invalid position\n";
    }
    show(v);

    if(q>=1 && q<=static_cast<int>(v.size())){
        v.erase(v.begin()+(q-1));
    }
    else{
        std::cout<<"Invalid position\n";
    }
    show(v);
}
