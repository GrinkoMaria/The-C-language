#include <vector>

// Вызов
std::vector<int> numbers;

// Разные варианты
std::vector<int> v1;
std::vector<int> v2(v1);
std::vector<int> v3 = v1;

std::vector<int> v4(5);
std::vector<int> v5(5, 2);

std::vector<int> v6{ 1, 2, 4, 5 };
std::vector<int> v7 = { 1, 2, 3, 5 };


#include <iostream>

int main()
{
    std::vector<int> numbers{ 1, 2, 3, 4, 5 };

    int first = numbers.front();    // 1
    int last = numbers.back();      // 5
    int second = numbers[1];        // 2
    std::cout << "first: " << first << std::endl;
    std::cout << "second: " << second << std::endl;
    std::cout << "last: " << last << std::endl;

    numbers[0] = 6;    // изменяем значение
    for (int n : numbers)
        std::cout << n << "\t";    // 6 2 3 4 5

    std::cout << std::endl;
}

#include <stdexcept>

int main()
{
    std::vector<int> numbers{ 1, 2, 3, 4, 5 };
    try
    {
        int n = numbers.at(8);
    }
    catch (std::out_of_range e)
    {
        std::cout << "Incorrect index" << std::endl;
    }
}

int main()
{
    std::vector<int> numbers;       // пустой вектор
    numbers.push_back(5);
    numbers.push_back(3);
    numbers.push_back(10);
    for (int n : numbers)
        std::cout << n << "\t";     // 5  3  10

    std::cout << std::endl;
}

// emplace(pos, value) - insert(pos, value)
// insert(pos, n, value)

#include <algorithm> // для std::erase (C++20)

std::vector<int> numbers{ 1, 2, 3, 4, 5 };
std::vector<int> numbers1{ 1, 2, 3, 4, 5 }; // Добавлена инициализация для корректной работы дальнейшего кода
std::vector<int> numbers2{ 1, 2, 3, 4, 5 };

int main()
{
    auto iter = numbers.cbegin();  // константный итератор указывает на первый элемент
    numbers.emplace(iter + 2, 8);  // добавляем после второго элемента  numbers = { 1, 2, 8, 3, 4, 5 };

    auto iter1 = numbers1.cbegin(); // константный итератор указывает на первый элемент
    numbers1.insert(iter1 + 2, 8);

    auto iter2 = numbers2.cbegin(); // константный итератор указывает на первый элемент
    numbers2.insert(iter2 + 1, 3, 4); // добавляем после первого элемента три четверки
    // numbers2 = { 1, 4, 4, 4, 2, 3, 4, 5 };

    numbers.clear();
    // numbers.pop_back(); // ОПАСНО: вызов на пустом векторе (UB/crash)
    numbers1.pop_back();   // ОПАСНО: numbers1 не пуст, но вызывается после других операций? (На скрине вызывается здесь)

    numbers2.erase(iter + 2); // ВНИМАНИЕ: используется итератор от numbers (UB)
    auto begin = numbers2.cbegin(); // указатель на первый элемент
    auto end = numbers2.cend();     // указатель на последний элемент
    numbers2.erase(begin + 2, end - 1);

    std::erase(numbers1, 4); // Требует C++20

    return 0;
}

// emplace(pos, value) - insert(pos, value)
// insert(pos, n, value)

#include <iostream>
#include <vector>
#include <string>

int main()
{
    std::vector<int> numbers{ 1, 2, 3 };
    if (numbers.empty())
        std::cout << "Vector is empty" << std::endl;
    else
        std::cout << "Vector has size " << numbers.size() << std::endl;

    std::vector<int> numbers1{ 1, 2, 3, 4, 5, 6 };
    numbers1.resize(4); // оставляем первые четыре элемента - numbers1 = {1, 2, 3, 4}

    numbers1.resize(6, 8);  // numbers1 = {1, 2, 3, 4, 8, 8}

    std::vector<std::string> langs = { "Java", "JavaScript", "C" };

    langs.assign({ "C++", "C#", "C" }); // Langs = { "C++", "C#", "C"}
    langs.assign(4, "C++"); // Langs = {"C++", "C++", "C++", "C++"}

    std::vector<std::string> clangs{ "C++", "C#", "Java" };
    std::vector<std::string> ilangs{ "JavaScript", "Python", "PHP" };
    clangs.swap(ilangs);      // clangs = { "JavaScript", "Python", "PHP"};
    for (std::string lang : clangs)
    {
        std::cout << lang << std::endl;
    }

    std::vector<int> v1{ 1, 2, 3 };
    std::vector<int> v2{ 1, 2, 3 };
    std::vector<int> v3{ 3, 2, 1 };

    bool v1v2 = v1 == v2;   // true
    bool v1v3 = v1 != v3;   // true
    bool v2v3 = v2 == v3;   // false

    return 0;
}

