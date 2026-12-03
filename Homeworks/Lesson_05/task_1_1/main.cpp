#include <iostream>
#include <vector>
#include <map>
#include <string>

using Action = int(*)(int);

int drop(int x) {
    return x > 0 ? x - 1 : 0;
}

int repair(int x) {
    return x + 2;
}

int sleep(int x) {
    return x;
}

Action select(const std::string& mode) {
    std::map<std::string, Action> commands{
        {"drop", drop}, {"repair", repair}, {"sleep", sleep}
    };
    
       std::map<std::string, Action>::iterator it=commands.find(mode);
   if(it!=commands.end()){
       return (*it).second;
   }
   return nullptr;
    return nullptr;
}

int main() {
    std::string mode;
    int n{};
    std::cin >> mode >> n;
    std::vector<int> v;
    for (int i = 0; i < n; ++i) {
        int x{};
        std::cin >> x;
        v.push_back(x);
    }

    Action action = select(mode);
       if(action==nullptr){
       std::cout<<"Undefined\n";
       return 0;
   }

   int sum=0;
   for(std::vector<int>::iterator it=v.begin();it!=v.end();++it){
       *it=action(*it);
       sum+=*it;
   }

   if(v.empty()){
       std::cout<<"Empty\n";
   }
   else{
       for(std::vector<int>::iterator it=v.begin();it!=v.end();++it){
           if(it!=v.begin()) std::cout<<' ';
           std::cout<<*it;
       }
       std::cout<<'\n';
   }

   std::cout<<sum<<'\n';
}
