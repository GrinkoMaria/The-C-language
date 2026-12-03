#include <iostream>
#include <map>
#include <string>

int main(){
    int n;
    std::cin >> n;

    std::map<std::string, int> warehouse;

    for(int i = 0; i < n; i++){
        std::string name;
        int count;
        std::cin >> name >> count;
        warehouse[name] = count;
    }

    std::string name;
    int delta;
    std::cin >> name >> delta;

    std::map<std::string, int>::iterator it = warehouse.find(name);

    if(it != warehouse.end()){
        (*it).second = (*it).second + delta;
        std::cout << (*it).second << '\n';
    }
    else{
        std::cout << "Not found\n";
    }

    std::cout << warehouse.size() << '\n';

    return 0;
}
