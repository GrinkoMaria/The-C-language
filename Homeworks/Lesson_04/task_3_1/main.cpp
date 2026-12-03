#include <iostream>
#include <vector>
int main(){
    int n{},delta{};std::cin>>n>>delta;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    
    for(std::vector<int>::iterator it=v.begin();it!=v.end();++it){
        *it+=delta;
    }

    for(std::vector<int>::const_iterator it=v.cbegin();it!=v.cend();++it){
        if(it!=v.cbegin()) std::cout<<' ';
        std::cout<<*it;
    }
    std::cout<<'\n';

    for(std::vector<int>::reverse_iterator it=v.rbegin();it!=v.rend();++it){
        if(it!=v.rbegin()) std::cout<<' ';
        std::cout<<*it;
    }
    std::cout<<'\n';
}
