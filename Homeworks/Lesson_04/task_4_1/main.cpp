#include <iostream>
#include <map>
#include <string>
int main(){
    int n{};std::cin>>n;
    std::map<std::string,int> stock;
    for(int i=0;i<n;++i){
        std::string name;int qty{};std::cin>>name>>qty;
                stock[name]=qty;
    }
    int q{};std::cin>>q;
    for(int i=0;i<q;++i){
        int cmd{};std::string key;std::cin>>cmd>>key;
        
                if(cmd==1){
            int qty{};
            std::cin>>qty;
            stock[key]=qty;
        }
        else if(cmd==2){
            std::map<std::string,int>::iterator it=stock.find(key);
            if(it!=stock.end()){
                std::cout<<"Quantity: "<<(*it).second<<'\n';
            }
            else{
                std::cout<<"Not found\n";
            }
        }
        else if(cmd==3){
            std::cout<<"Removed: "<<stock.erase(key)<<'\n';
        }
    }
        std::cout<<"Size: "<<stock.size()<<'\n';
    for(std::map<std::string,int>::const_iterator it=stock.cbegin();it!=stock.cend();++it){
        std::cout<<(*it).first<<' '<<(*it).second<<'\n';
    }
}
