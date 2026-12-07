#include <iostream>

int main()
{
    int nums[]{ 1, 2, 3, 4, 5 };
    std::cout << "nums[0] address: " << nums << std::endl;
    std::cout << "nums[0] value: " << *nums << std::endl;

    return 0;
}

#include <iostream>

int main()
{
    int nums[]{ 1, 2, 3, 4, 5 };
    int num2 = *(nums + 1);     // второй элемент
    int num3 = *(nums + 2);     // третий элемент
    std::cout << "num2 = " << num2 << std::endl;   // num2 = 2
    std::cout << "num3 = " << num3 << std::endl;   // num3 = 3

    return 0;
}

#include <iostream>

int main()
{
    int nums[]{ 1, 2, 3, 4, 5 };
    for (unsigned i{}; i < std::size(nums); i++)
    {
        std::cout << "nums[" << i << "]: address=" << nums + i
            << "\tvalue=" << *(nums + i) << std::endl;
    }

    return 0;
}


int nums[]{ 1, 2, 3, 4, 5 };
nums++;         // так сделать нельзя
int b{ 8 };
nums = &b;      // так тоже сделать нельзя


#include <iostream>

int main()
{
    int nums[]{ 1, 2, 3, 4, 5 };
    int* ptr{ nums };
    int num3 = *(ptr + 2);
    std::cout << "num3: " << num3 << std::endl; // num3: 3

    return 0;
}


#include <iostream>

int main()
{
    int nums[]{ 1, 2, 3, 4, 5 };
    int* ptr{ &nums[2] };     // адрес третьего элемента
    std::cout << "*ptr = " << *ptr << std::endl; //*ptr = 3

    return 0;
}

#include <iostream>

int main()
{
    const int n = 5;
    int nums[n]{ 1, 2, 3, 4, 5 };

    for (int* ptr{ nums }; ptr < &nums[n - 1]; ptr++)
    {
        std::cout << "address=" << ptr << "\tvalue=" << *ptr << std::endl;
    }

    return 0;
}

#include <iostream>

int main()
{
    char hello[]{ "hello" };
    char* phello{ hello };
    std::cout << phello << std::endl;       // hello
    // Сравниваем
    std::cout << *phello << std::endl;

    return 0;
}

#include <iostream>

int main()
{
    int n{ 10 };
    int* pn{ &n };
    std::cout << "address=" << pn << "\tvalue=" << *pn << std::endl;

    pn++;
    std::cout << "address=" << pn << "\tvalue=" << *pn << std::endl;

    pn--;
    std::cout << "address=" << pn << "\tvalue=" << *pn << std::endl;

    return 0;
}

// address=0x81315ffd84  value=10
// address=0x81315ffd88  value=828374408
// address=0x81315ffd84  value=10



// 2 часть

// тип (*имя_указателя) (типы_параметров);

#include <iostream>

void hello();
void goodbye();

int main()
{
    void (*message)();  // определение указателя на функцию

    message = hello;
    message();
    message = goodbye;
    message();

    return 0;
}

void hello()
{
    std::cout << "Hello, World" << std::endl;
}

void goodbye()
{
    std::cout << "Good Bye, World" << std::endl;
}

#include <iostream>

void hello();
void goodbye();

int main()
{
    void (*message)() { hello }; // указывает на функцию hello
    // или так
    void (*message2)() = hello; // указывает на функцию hello

    return 0;
}

void hello()
{
    std::cout << "Hello, World" << std::endl;
}

void goodbye()
{
    std::cout << "Good Bye, World" << std::endl;
}

#include <iostream>

int sum(int, int);
int subtract(int, int);

int main()
{
    int a{ 10 };
    int b{ 5 };
    int (*operation)(int, int) (sum);   // указатель operation указывает на функцию sum
    int result = operation(a, b);
    // result = (*operation)(a, b); // альтернативный вариант
    std::cout << "result = " << result << std::endl;    // result = 15

    operation = subtract;   // указатель operation указывает на функцию subtract
    result = operation(a, b);
    std::cout << "result = " << result << std::endl;    // result = 5

    return 0;
}

int sum(int x, int y)
{
    return x + y;
}

int subtract(int x, int y)
{
    return x - y;
}

#include <iostream>

int add(int, int);
int subtract(int, int);
int operation(int(*)(int, int), int, int);  // первый параметр - указатель на функцию

int main()
{
    int a{ 10 };
    int b{ 6 };
    int result = operation(add, a, b);
    std::cout << "result: " << result << std::endl;

    result = operation(subtract, a, b);
    std::cout << "result: " << result << std::endl;

    return 0;
}

int add(int x, int y)
{
    return x + y;
}

int subtract(int x, int y)
{
    return x - y;
}

int operation(int(*op)(int, int), int a, int b)
{
    return op(a, b);
}

#include <iostream>

// Функция, которая представляет условие
bool isEven(int);       // если число четное
bool isPositive(int);   // если число положительное

// Функция для определения элемента массива, который соответствует некоторому условию
// Функция принимает условие - bool(*)(int)
// Массив - int[]
// Размер массива - unsigned
void action(bool(*)(int), int[], unsigned);

int main()
{
    int numbers[]{ -5, -4, -3, -2, -1, 0, 1, 2, 3, 4, 5 };
    const unsigned n{ std::size(numbers) }; // находим длину массива

    std::cout << "Even numbers: " << std::endl;
    action(isEven, numbers, n); // находим числа, которые соответствуют условию isEven

    std::cout << "\nPositive numbers: " << std::endl;
    action(isPositive, numbers, n); // находим числа, которые соответствуют условию isPositive

    return 0;
}

bool isEven(int x)
{
    return x % 2 == 0;
}

bool isPositive(int x)
{
    return x > 0;
}

void action(bool(*condition)(int), int numbers[], unsigned n)
{
    // перебираем массив
    for (unsigned i{}; i < n; i++)
    {
        // если число (numbers[i]) соответствует условию condition
        if (condition(numbers[i]))
        {
            std::cout << numbers[i] << "\t";
        }
    }
    std::cout << std::endl;
}

#include <iostream>

void goodmorning();
void goodevening();
void(*message(unsigned))();

int main()
{
    void(*action)() { message(10) };   // указатель на выбранную функцию
    // выполняем полученную функцию
    action();                        // Good Morning!
    action = message(16);            // получаем новую функцию
    action();                        // Good Evening!

    return 0;
}

void(*message(unsigned hour))()
{
    if (hour > 15)
        return goodevening;
    else
        return goodmorning;
}

void goodmorning()
{
    std::cout << "Good Morning!" << std::endl;
}

void goodevening()
{
    std::cout << "Good Evening!" << std::endl;
}


#include <iostream>

int add(int, int);
int subtract(int, int);
int multiply(int, int);
int(*select(int))(int, int);

int main()
{
    int(*action)(int, int) { select(1) };     // получаем указатель на функцию add
    std::cout << action(8, 5) << std::endl; // 13

    action = select(2);     // получаем указатель на функцию subtract
    std::cout << action(8, 5) << std::endl; // 3

    action = select(3);     // получаем указатель на функцию multiply
    std::cout << action(8, 5) << std::endl; // 40

    return 0;
}

int(*select(int choice))(int, int)
{
    // возвращаем нужную функцию в зависимости от choice
    switch (choice)
    {
    case 2:
        return subtract;
    case 3:
        return multiply;
    default:
        return add;
    }
}

int add(int x, int y)
{
    return x + y;
}

int subtract(int x, int y)
{
    return x - y;
}

int multiply(int x, int y)
{
    return x * y;
}
