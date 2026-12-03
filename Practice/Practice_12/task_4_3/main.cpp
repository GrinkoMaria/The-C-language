#include <iostream>
#include <map>
#include <string>
#include <vector>
using Predicate=bool(*)(int);
bool zero(int x){return x==0;}
bool low(int x){return x<5;}
bool high(int x){return x>=10;}
Predicate select(const std::string& key){
    std::map<std::string,Predicate> modes{{"zero",zero},{"low",low},{"high",high}};
        std::map<std::string,Predicate>::iterator it = modes.find(key);
    if(it != modes.end()){
        return (*it).second;
    }
    return nullptr;
}
int main(){
    std::string mode;int n{};std::cin>>mode>>n;
    std::map<std::string,int> stock;
    for(int i=0;i<n;++i){std::string key;int x{};std::cin>>key>>x;stock[key]=x;}
    auto condition=select(mode);
    
        if(condition == nullptr){
        std::cout<<"Undefined\n";
        return 0;
    }
    bool found=false;
    for(std::map<std::string,int>::iterator it = stock.begin(); it != stock.end(); ++it){
        if(condition((*it).second)){
            std::cout<<(*it).first<<' '<<(*it).second<<'\n';
            found=true;
        }
    }
    if(!found){
        std::cout<<"Empty\n";
    }
}
