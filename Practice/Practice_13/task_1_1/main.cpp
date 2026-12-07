#include <iostream>
int main(){
    int data[5]{};
    for(int& x:data) std::cin>>x;
    int sum=0, maximum=data[0], negative=0;
    
    const int* p=data;
    while(p<data+5){
        sum+=*p;
        
        if(*p>maximum){
            maximum=*p;
        }
        
        if(*p<0){
            negative++;
        }
        ++p;
    }
    std::cout << sum << ' ' << maximum << ' ' << negative << "\n";
}
