#include <iostream>
#include <vector>
int main(){
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int limit{};std::cin>>limit;
    
    std::vector<int> selected;
    int  sum = 0;
    for (int i=0;i<n;++i){
        if (v[i] >= limit){
            selected.push_back(v[i]);
            sum += v[i];
        }
    }
    std::cout << selected.size() << " " << sum << "\n";
    return 0;
}
