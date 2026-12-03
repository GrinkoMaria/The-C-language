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





bool isEven(int);       // если число четное
bool isPositive(int);

void action(bool(*)(int), int[], unsigned);

int main()
{
    int numbers[]{ -5, -4, -3, -2, -1, 0, 1, 2, 3, 4, 5 };
    const unsigned n{ std::size(numbers) };  // находим длину массива

    std::cout << "Even numbers: " << std::endl;
    action(isEven, numbers, n);  // находим числа, которые соответствуют условию isEven

    std::cout << "\nPositive numbers: " << std::endl;
    action(isPositive, numbers, n);  // находим числа, которые соответствуют условию isPositive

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
    action();                           // Good Morning!
    action = message(16);               // получаем новую функцию
    action();                           // Good Evening!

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
    int(*action)(int, int) { select(1) };   // получаем указатель на функцию add
    std::cout << action(8, 5) << std::endl; // 13

    action = select(2);   // получаем указатель на функцию subtract
    std::cout << action(8, 5) << std::endl; // 3

    action = select(3);   // получаем указатель на функцию multiply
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

