# Разбор кода: Указатели на функции и их использование

## Теория: Что такое указатель на функцию

**Указатель на функцию** — это переменная, которая хранит адрес функции в памяти, а не адрес данных. Как и обычный указатель, он позволяет косвенно обращаться к объекту, но в данном случае объектом является сама функция. 

Зачем это нужно? Указатели на функции позволяют передавать функцию в другую функцию как аргумент (колбэки) или возвращать её из функции (фабрики функций). Это основа для реализации гибких алгоритмов, где поведение настраивается извне, а также для создания таблиц переходов и обработчиков событий.

Синтаксис объявления указателя на функцию выглядит так:
`возвращаемый_тип (*имя_указателя)(типы_параметров);`
Например, `int (*op)(int, int);` создает указатель `op` на функцию, которая принимает два `int` и возвращает `int`.

## Пример 1: Передача указателя на функцию в другую функцию

```cpp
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

int add(int x, int y) { return x + y; }
int subtract(int x, int y) { return x - y; }

int operation(int(*op)(int, int), int a, int b)
{
    return op(a, b);
}
```

Ожидаемый вывод:

```
result: 16
result: 4
```

Теория:
Функция `operation` принимает первым аргументом указатель на функцию `op`, а также два числа. Внутри `operation` вызывается `op(a, b)`, что эквивалентно вызову переданной функции. Когда мы передаем `add`, `op` начинает указывать на функцию `add`, и вызывается сложение. Когда передаем `subtract` — вычитание.

Обратите внимание на объявление параметра: `int(*)(int, int)`. Скобки вокруг `*` обязательны, потому что без них `int *op(int, int)` был бы объявлением функции `op`, возвращающей указатель на `int`, а не указателем на функцию. Это классическая ловушка для новичков.

## Пример 2: Использование указателей на функции для фильтрации массива

```cpp
#include <iostream>

bool isEven(int);
bool isPositive(int);
void action(bool(*)(int), int[], unsigned);

int main()
{
    int numbers[]{ -5, -4, -3, -2, -1, 0, 1, 2, 3, 4, 5 };
    const unsigned n{ std::size(numbers) };

    std::cout << "Even numbers: " << std::endl;
    action(isEven, numbers, n);

    std::cout << "\nPositive numbers: " << std::endl;
    action(isPositive, numbers, n);

    return 0;
}

bool isEven(int x) { return x % 2 == 0; }
bool isPositive(int x) { return x > 0; }

void action(bool(*condition)(int), int numbers[], unsigned n)
{
    for (unsigned i{}; i < n; i++)
    {
        if (condition(numbers[i]))
        {
            std::cout << numbers[i] << "\t";
        }
    }
    std::cout << std::endl;
}
```

Ожидаемый вывод:

```
Even numbers: 
-4	-2	0	2	4	

Positive numbers: 
1	2	3	4	5	
```

Теория:
Здесь указатель на функцию используется как предикат — функция, возвращающая `bool` и проверяющая условие. Функция `action` перебирает массив и вызывает `condition(numbers[i])`. Если условие истинно, число выводится.

Мы можем легко изменить поведение, передав другую функцию-условие. Это делает код универсальным: одна и та же функция `action` может фильтровать числа по четности, положительности, кратности трем и т.д., без дублирования цикла.

## Пример 3: Возврат указателя на функцию из функции

```cpp
#include <iostream>

void goodmorning();
void goodevening();
void(*message(unsigned))();

int main()
{
    void(*action)() { message(10) };
    action();                           // Good Morning!
    action = message(16);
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

void goodmorning() { std::cout << "Good Morning!" << std::endl; }
void goodevening() { std::cout << "Good Evening!" << std::endl; }
```

Ожидаемый вывод:

```
Good Morning!
Good Evening!
```

Теория:
Функция `message` возвращает указатель на функцию, которая не принимает аргументов и возвращает `void`. Синтаксис возвращаемого типа выглядит сложно: `void(*message(unsigned))()`. Читается так: `message` — это функция, принимающая `unsigned` и возвращающая указатель на функцию, которая принимает ничего `()` и возвращает `void`.

В зависимости от часа `message` возвращает либо `goodmorning`, либо `goodevening`. Затем в `main` мы сохраняем результат в указатель `action` и вызываем его. Это пример фабрики функций, где выбор функции происходит во время выполнения.

## Пример 4: Таблица функций и выбор операции

```cpp
#include <iostream>

int add(int, int);
int subtract(int, int);
int multiply(int, int);
int(*select(int))(int, int);

int main()
{
    int(*action)(int, int) { select(1) };
    std::cout << action(8, 5) << std::endl; // 13

    action = select(2);
    std::cout << action(8, 5) << std::endl; // 3

    action = select(3);
    std::cout << action(8, 5) << std::endl; // 40

    return 0;
}

int(*select(int choice))(int, int)
{
    switch (choice)
    {
    case 2: return subtract;
    case 3: return multiply;
    default: return add;
    }
}

int add(int x, int y) { return x + y; }
int subtract(int x, int y) { return x - y; }
int multiply(int x, int y) { return x * y; }
```

Ожидаемый вывод:

```
13
3
40
```

Теория:
Этот пример показывает, как с помощью указателей на функции можно реализовать выбор операции по коду. Функция `select` возвращает указатель на одну из трех функций в зависимости от переданного числа. В `main` мы получаем этот указатель и вызываем его с аргументами 8 и 5.

Такой подход часто используется для создания таблиц переходов (dispatch tables), когда вместо длинной цепочки `if-else` или `switch` создается массив указателей на функции, и нужная функция вызывается по индексу. Это делает код более компактным и быстрым.