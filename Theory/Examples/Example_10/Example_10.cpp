#include <iostream>
#include <vector>

int main()
{
    std::vector<int> numbers{ 1,2,3,4 };
    std::vector<int>::iterator iter = numbers.begin();  // получаем итератор
}

int main()
{
    std::vector<int> numbers{ 1,2,3,4 };
    auto iter{ numbers.begin() };  // получаем итератор

    // получаем элемент, на который указывает итератор
    std::cout << *iter << std::endl;    // 1
    // изменяем элемент
    *iter = 125;
    // проверяем изменение элемента
    std::cout << numbers[0] << std::endl;    // 125

    return 0;
}

int main()
{
    std::vector<int> numbers{ 10, 20, 30, 40 };
    auto iter{ numbers.begin() };  // получаем итератор

    // переходим на 1 элемент вперед ко 2-му элементу
    ++iter;
    std::cout << *iter << std::endl;    // 20

    // переходим на 2 элемента вперед к 4-му элементу
    iter += 2;
    std::cout << *iter << std::endl;    // 40

    // переходим назад на 3 элемента к 1-му элементу
    iter = iter - 3;
    std::cout << *iter << std::endl;    // 10

    return 0;
}

int main()
{
    std::vector<int> numbers{ 10, 20, 30, 40 };
    auto iter{ numbers.begin() };  // получаем итератор

    while (iter != numbers.end())      // пока не дойдем до конца
    {
        std::cout << *iter << std::endl; // получаем элементы через итератор
        ++iter;             // перемещаемся вперед на один элемент
    }

    // аналогичный пример с циклом for
    for (auto start{ numbers.begin() }; start != numbers.end(); start++)
    {
        std::cout << *start << std::endl;
    }

    return 0;
}

int main()
{
    const std::vector<int> numbers{ 1, 2, 3, 4, 5 };
    for (auto iter{ numbers.begin() }; iter != numbers.end(); ++iter)
    {
        std::cout << *iter << std::endl;
        // так нельзя сделать
        //*iter = (*iter) * (*iter);
    }

    return 0;
}

int main()
{
    std::vector<int> numbers{ 1, 2, 3, 4, 5 };
    for (auto iter{ numbers.rbegin() }; iter != numbers.rend(); ++iter)
    {
        std::cout << *iter << "\t";
    }
    std::cout << std::endl;

    return 0;
}

// interator
// const_iterator
// reverse_iterator

#include <iostream>
#include <vector>

int main()
{
    std::vector<int> numbers{ 1, 2, 3, 4, 5 };
    for (auto iter{ numbers.crbegin() }; iter != numbers.crend(); ++iter)
    {
        std::cout << *iter << std::endl;
        // так нельзя сделать, так как итератор константный
        //*iter = (*iter) * (*iter);
    }

    return 0;
}

// interator
// const_iterator
// reverse_iterator
// const_reverse_iterator



#include <iostream>
#include <map>
#include <string>

int main()
{
    std::map<std::string, unsigned> products;

    return 0;
}


int main()
{
    std::map<std::string, unsigned> products;
    // map[ключ]=значение

    // установка значений
    products["bread"] = 30;
    products["milk"] = 80;
    products["apple"] = 60;

    // получение значений
    std::cout << "bread\t" << products["bread"] << std::endl;
    std::cout << "milk\t" << products["milk"] << std::endl;
    std::cout << "apple\t" << products["apple"] << std::endl;

    unsigned int breadPrice = products["bread"];

    return 0;
}


int main()
{
    std::map<std::string, unsigned> products;
    // установка значений
    products["bread"] = 30;
    products["milk"] = 80;
    products["apple"] = 60;

    for (const auto& [product, price] : products)
        std::cout << product << "\t" << price << std::endl;

    return 0;
}


int main()
{
    std::map<std::string, unsigned> products
    {
        {"bread", 30}, {"milk", 80}, {"apple", 60}
    };

    return 0;
}

    std::cout << "Products count: " << products.size() << std::endl;  // Products count: 3
    std::cout << "Products is empty: " << std::boolalpha << products.empty() << std::endl; // Products is empty: false




int main()
{
    std::map<std::string, unsigned> products
    {
        std::pair<std::string, unsigned>{"bread", 30}, std::pair{"milk", 80}, std::pair{"apple", 60}
    };
    std::cout << "Apple\t" << products.count("apple") << std::endl;      // Apple  1
    std::cout << "Orange\t" << products.count("orange") << std::endl;    // Orange 0

    std::cout << "Apple\t" << std::boolalpha << products.contains("apple") << std::endl;    // Apple  true
    std::cout << "Orange\t" << std::boolalpha << products.contains("orange") << std::endl;  // Orange false

    return 0;
}

#include <unordered_map>

int main()
{
    std::unordered_map<std::string, unsigned> products
    {
        std::pair<std::string, unsigned>{"bread", 30}, std::pair{"milk", 80}, std::pair{"apple", 60}
    };

    for (const auto& [product, price] : products)
        std::cout << product << "\t" << price << std::endl;

    return 0;
}

int main()
{
    std::map<std::string, std::string> phoneBook
    {
        {"+1111111111", "Tom"}, {"+1222222222", "Bob"}, {"+1333333333", "Sam"}
    };
    for (auto iter{ phoneBook.begin() }; iter != phoneBook.end(); iter++)
    {
        std::cout << iter->first << "\t" << iter->second << std::endl;
    }
    // для получения итераторов также можно использовать функции cbegin и cend
    for (auto iter{ phoneBook.cbegin() }; iter != phoneBook.cend(); iter++)
    {
        std::cout << iter->first << "\t" << iter->second << std::endl;
    }

    return 0;
}

