# Разбор практики: Работа с контейнером `std::vector`

## Введение в `std::vector`

**Вектор** (`std::vector`) — это динамический массив из стандартной библиотеки C++. В отличие от обычных массивов, размер вектора можно изменять во время выполнения программы. Он автоматически управляет памятью: когда элементы добавляются и места не хватает, вектор выделяет новый, более крупный блок памяти и перемещает туда старые данные. Вектор хранит элементы непрерывно, поэтому доступ к ним по индексу работает очень быстро.

Чтобы использовать вектор, нужно подключить заголовочный файл `<vector>`. Основные операции: `push_back` (добавить в конец), `pop_back` (удалить последний), `size` (узнать количество), `empty` (проверить на пустоту), `at` (безопасный доступ по индексу), `resize` (изменить размер) и другие.

## Функция `Task1`

```cpp
void Task1() {
    std::cout << "--- Task 1 ---\n";
    std::vector<int> scores;
    int n;

    if (!(std::cin >> n) || n < 0 || n > 10) {
        std::cout << "Invalid count\n";
        return;
    }

    for (int i = 0; i < n; i++) {
        int score;
        if (!(std::cin >> score) || score < 0 || score > 100) {
            std::cout << "Invalid score\n";
            return;
        }
        scores.push_back(score);
    }

    std::cout << "Size: " << scores.size() << "\n";
    if (scores.empty()) {
        std::cout << "Empty\n";
        return;
    }
    else {
        std::cout << "First: " << scores.front() << " Last: " << scores.back() << "\n";
    }

    int number, value;
    if (!(std::cin >> number >> value) || number < 1 || number > n || value < 0 || value > 100) {
        std::cout << "Invalid change\n";
    }
    else {
        int index = number - 1;
        std::cout << "Old: " << scores.at(index) << "\n";
        scores[index] = value;
    }

    scores.emplace_back(100);
    std::cout << "Scores: ";
    for (size_t i = 0; i < scores.size(); i++) {
        std::cout << scores[i] << " ";
    }
    std::cout << "\n";
}
```

Ожидаемый вывод (пример ввода: 3, оценки 10 20 30, замена 2 50):

```
--- Task 1 ---
Size: 3
First: 10 Last: 30
Old: 20
Scores: 10 50 30 100
```

Теория:
Здесь мы учимся создавать пустой вектор и наполнять его с помощью `push_back`. Метод `push_back` добавляет элемент в конец, увеличивая размер вектора на единицу. Если вектор пуст, методы `front()` и `back()` вызывать нельзя — это приведет к неопределенному поведению, поэтому мы сначала проверяем `empty()`.

Для доступа к элементу по индексу используется `scores.at(index)`. Это безопасный способ: если индекс выходит за границы, `at` выбросит исключение. Квадратные скобки `scores[index]` работают быстрее, но не проверяют границы. Метод `emplace_back(100)` добавляет в конец число 100, конструируя элемент на месте (для простых типов это эквивалентно `push_back`).

## Функция `Task2`

```cpp
void Task2() {
    std::cout << "--- Task 2 ---\n";
    std::vector<int> readings{ 12, 24, 36, 48 };

    std::cout << "Second: " << readings.at(1) << "\n";

    for (size_t i = 0; i < readings.size(); ++i) {
        readings[i] += 1;
    }

    std::cout << "Forward: ";
    for (size_t i = 0; i < readings.size(); ++i) {
        std::cout << readings[i] << " ";
    }
    std::cout << "\n";

    std::cout << "Reverse: ";
    for (size_t i = readings.size(); i > 0; --i) {
        std::cout << readings[i - 1] << " ";
    }
    std::cout << "\n";

    int target;
    if (!(std::cin >> target)) {
        std::cout << "Invalid input\n";
        return;
    }

    int position = 0;
    for (size_t i = 0; i < readings.size(); ++i) {
        if (readings[i] == target) {
            position = i + 1;
            break;
        }
    }

    if (position == 0) {
        std::cout << "Not found\n";
    }
    else {
        std::cout << "Position: " << position << "\n";
    }
}
```

Ожидаемый вывод (при вводе 37):

```
--- Task 2 ---
Second: 24
Forward: 13 25 37 49 
Reverse: 49 37 25 13 
Position: 3
```

Теория:
В этой функции показан прямой и обратный обход вектора. Прямой обход использует `i` от 0 до `size() - 1`. Обратный обход использует `i` от `size()` до 1, но обращается к элементам как `readings[i - 1]`. Это позволяет избежать ошибки выхода за границы (если бы мы писали `i >= 0` с типом `size_t`, то при `i = 0` произошло бы переполнение и обращение к огромному индексу).

Также мы реализуем линейный поиск элемента. Мы проходим по вектору и сравниваем каждый элемент с `target`. Если нашли, запоминаем позицию (индекс + 1, так как люди считают с единицы) и делаем `break`, чтобы не искать дальше. Если после цикла `position` осталась равной 0, значит, элемента нет.

## Функция `Task3` (и вспомогательная `show`)

```cpp
#include <algorithm> 

void show(const std::vector<int>& v) {
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << "\n";
}

void Task3() {
    std::cout << "--- Task 3 ---\n";
    std::vector<int> queue{ 10, 20, 30, 40 };

    queue.push_back(50);
    std::cout << "Append: ";
    show(queue);

    std::vector<int> batch{ 70, 80 };
    for (size_t i = 0; i < batch.size(); i++) {
        queue.push_back(batch[i]);
    }
    std::cout << "Batch: ";
    show(queue);

    if (queue.size() > 1) {
        queue.at(1) = 25;
    }
    std::cout << "Update: ";
    show(queue);

    if (!queue.empty()) {
        queue.pop_back();
    }
    std::cout << "Pop: ";
    show(queue);

    queue.push_back(30);
    queue.push_back(30);
    std::cout << "Repeat: ";
    show(queue);

    int size_before = queue.size();
    queue.erase(std::remove(queue.begin(), queue.end(), 30), queue.end());
    int removed = size_before - queue.size();

    std::cout << "Removed: " << removed << "\n";
    std::cout << "Final: ";
    show(queue);
}
```

Ожидаемый вывод:

```
--- Task 3 ---
Append: 10 20 30 40 50 
Batch: 10 20 30 40 50 70 80 
Update: 10 25 30 40 50 70 80 
Pop: 10 25 30 40 50 70 
Repeat: 10 25 30 40 50 70 30 30 
Removed: 3
Final: 10 25 40 50 70 
```

Теория:
Функция `show` принимает вектор по константной ссылке (`const std::vector<int>&`). Это важно: мы не копируем весь вектор (что могло бы быть дорого) и не можем его случайно изменить.

Основное действие здесь — это удаление всех вхождений числа 30. Для этого используется идиома «erase-remove». Сначала `std::remove` (из заголовка `<algorithm>`) переставляет элементы так, чтобы все «плохие» значения оказались в конце вектора, и возвращает итератор на первый удаленный элемент. Затем `queue.erase` удаляет этот хвост. Это стандартный и эффективный способ фильтрации вектора. Также мы используем `pop_back` для удаления последнего элемента и `push_back` для добавления. Метод `at(1)` используется для безопасного изменения второго элемента.

## Функция `Task4`

```cpp
void Task4() {
    std::cout << "--- Task 4 ---\n";
    std::vector<int> active{ 15, 25, 35 };
    std::vector<int> backup = active;

    std::cout << std::boolalpha;
    std::cout << "Equal: " << (active == backup) << "\n";

    active.resize(5, 0);
    std::cout << "Grow: ";
    show(active);

    active.resize(2);
    std::cout << "Shrink: ";
    show(active);
    std::cout << "Equal: " << (active == backup) << "\n";

    active.swap(backup);
    std::cout << "Restored: ";
    show(active);
    std::cout << "Backup: ";
    show(backup);

    backup.assign(3, -1);
    std::cout << "Reset: ";
    show(backup);

    backup.clear();
    std::cout << "Empty: " << backup.empty() << " Size: " << backup.size() << "\n";
}
```

Ожидаемый вывод:

```
--- Task 4 ---
Equal: true
Grow: 15 25 35 0 0 
Shrink: 15 25 
Equal: false
Restored: 15 25 35 
Backup: 15 25 
Reset: -1 -1 -1 
Empty: true Size: 0
```

Теория:
Здесь мы разбираем методы управления размером и содержимым вектора.

- `resize(n, value)` изменяет размер. Если новый размер больше, в конец добавляются элементы со значением `value` (по умолчанию 0). Если меньше — лишние элементы отбрасываются.
- `swap(other)` меняет содержимое двух векторов местами. Это очень быстрая операция, так как она просто обменивает внутренние указатели на данные, не копируя элементы.
- `assign(count, value)` очищает вектор и заполняет его `count` копиями `value`.
- `clear()` удаляет все элементы, делая вектор пустым (размер 0), но емкость (capacity) может остаться прежней.
- Оператор `==` сравнивает векторы поэлементно. Если размеры или элементы различаются, результат `false`.

## Функция `main`

```cpp
int main() {
    int choice;
    std::cout << "Select task (1, 2, 3 or 4): ";
    std::cin >> choice;

    if (choice == 1) Task1();
    else if (choice == 2) Task2();
    else if (choice == 3) Task3();
    else if (choice == 4) Task4();
    else std::cout << "Wrong choice\n";

    return 0;
}
```

Теория:
Стандартное меню для выбора одной из четырех задач. Это удобный способ объединить несколько независимых примеров в одной программе. При запуске пользователь вводит номер, и вызывается соответствующая функция.