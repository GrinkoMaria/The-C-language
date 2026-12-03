#include <iostream>
#include <vector>
void show(const std::vector<int>& v){
    if(v.empty()){std::cout<<"Empty\n";return;}
    bool first=true;
    for(int x:v){if(!first)std::cout<<' ';first=false;std::cout<<x;}
    std::cout<<'\n';
}
int main(){
    int n{}; std::cin >> n;
    std::vector<int> v;
    for(int i=0;i<n;++i){int x{};std::cin>>x;v.push_back(x);}
    int delta{};std::cin>>delta;
    
    for (int i=0;i<n;++i) {v[i] = v[i] + delta;}
    
    if (n == 0){
        std::cout << "Empty" << "\n";
        std::cout << "Empty" << "\n";
    } else {
        for(int i=0; i<n; ++i){
            std::cout << v[i];
            if (i < n - 1) std::cout << " ";
        }
        std::cout << "\n";
   
        for (int i=n-1; i>=0; --i){
            std::cout << v[i];
            if (i > 0) std::cout << " ";
        }
        std::cout << "\n";
    }
    return 0;
}
