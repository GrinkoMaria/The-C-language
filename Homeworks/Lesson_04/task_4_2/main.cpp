// A
int* p = new int[3]{1,2,3};
delete p;
// B
std::vector<int> v;
v.reserve(5);
// v[0] = 9;
// C
std::vector<int> w{4,5};
auto it=w.begin();
w.reserve(w.capacity()+1);
// std::cout << *it;
// D
std::map<std::string,int> m{{"tea",5}};
int count=m["milk"];
