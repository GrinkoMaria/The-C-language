#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    for(std::size_t i=0;i<v.size();++i){if(i)std::cout<<' ';std::cout<<v[i];}
    std::cout<<'\n';
}
int main(){
    int n{};std::cin>>n;
    std::vector<int> active;
    for(int i=0;i<n;++i){int x{};std::cin>>x;active.push_back(x);}
    int value{},k{};std::cin>>value>>k;
       std::vector<int> backup=active;
   active.emplace_back(value);
   show(backup);
   active.swap(backup);
   show(active);
   backup.assign(k,value);
   show(backup);
   std::cout<<(active==backup ? 1 : 0)<<'\n';
}
