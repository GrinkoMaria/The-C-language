#include <iostream>
int main() {
    int n{}, extra{};
    if (!(std::cin >> n >> extra) || n<1 || n>20 || extra<0 || extra>20) {
        std::cout << "Invalid\n"; return 0;
    }
    int* data=new int[n]{};
    for(int i=0;i<n;++i) {
        if(!(std::cin>>data[i])) {
                       delete[] data;
           data=nullptr;
            std::cout<<"Invalid\n"; return 0;
        }
    }
    int* fresh=new int[n+extra]{};
       for(int i=0;i<n;++i) {
       fresh[i]=data[i];
   }
   
       delete[] data;
   data=nullptr;
   
    data=fresh;
    fresh=nullptr;
    for(int i=n;i<n+extra;++i) {
        if(!(std::cin>>data[i])) {
                       delete[] data;
            data=nullptr;
            std::cout<<"Invalid\n"; return 0;
        }
    }
    for(int i=0;i<n+extra;++i) {
        if(i) std::cout<<' ';
        std::cout<<data[i];
    }
    std::cout<<'\n';
       delete[] data;
   data=nullptr;
}
