#include <iostream>
#include <map>
#include <string>
int main(){
    int n{};std::cin>>n;
    std::map<std::string,int> counts;
    
    for (int i = 0; i < n; ++i){
        std::string name;
        std::cin >> name;
        counts[name]++;
    }
    std::cout << counts.size() << "\n";
    
    for (std::map<std::string, int>::iterator it = counts.begin(); it != counts.end(); it++) {
    std::cout << (*it).first << ' ' << (*it).second << '\n';
}
}
