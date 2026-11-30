#include <iostream>
#include <vector>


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