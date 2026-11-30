#include <iostream>
#include <vector>
#include <map>
#include <string>

void Task1() {
    std::vector<int> readings{ 8, 12, 16, 20, 24 };

    auto it = readings.begin();
    std::cout << "First: " << *it << "\n";

    ++it;
    std::cout << "Second: " << *it << "\n";

    it = it + 2;
    *it = 21;

    for (auto pos = readings.begin(); pos != readings.end(); ++pos) {
        *pos = *pos + 2;
    }

    std::cout << "Forward: ";
    for (auto pos = readings.cbegin(); pos != readings.cend(); ++pos) {
        std::cout << *pos << " ";
    }
    std::cout << "\n";

    std::cout << "Reverse: ";
    for (auto pos = readings.rbegin(); pos != readings.rend(); ++pos) {
        std::cout << *pos << " ";
    }
    std::cout << "\n";
}

void Task2() {
    std::map<std::string, int> stock{ {"tea", 4}, {"coffee", 7}, {"cocoa", 3} };

    stock["juice"] = 5;
    stock["tea"] = 6;
    std::cout << "Size: " << stock.size() << "\n";

    std::string name;
    std::cin >> name;

    if (stock.count(name) > 0) {
        std::cout << "Quantity: " << stock[name] << "\n";
    }
    else {
        std::cout << "Not found\n";
    }

    std::string removeName;
    std::cin >> removeName;
    std::cout << "Removed: " << stock.erase(removeName) << "\n";

    std::cout << "Stock:\n";
    for (auto it = stock.cbegin(); it != stock.cend(); ++it) {
        std::cout << it->first << " " << it->second << "\n";
    }
    std::cout << "Size: " << stock.size() << "\n";
}

int main() {
    int choice;
    std::cout << "Select task (1 or 2): ";
    std::cin >> choice;

    if (choice == 1) Task1();
    else if (choice == 2) Task2();
    else std::cout << "Wrong choice\n";

    return 0;
}