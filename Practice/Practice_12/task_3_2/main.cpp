#include <iostream>
#include <vector>
bool even(int x){return x%2==0;}
bool positive(int x){return x>0;}
int countMatching(const std::vector<int>& v,bool (*condition)(int)){
            int count{};
    for(std::vector<int>::const_iterator it = v.begin(); it != v.end(); ++it){
        if(condition(*it)){
            ++count;
        }
    }
    return count;
}
int main(){
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    std::cout<<countMatching(v,even)<<' '<<countMatching(v,positive)<<'\n';
}
