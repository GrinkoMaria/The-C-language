
#include <iostream>
#include <iomanip>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b) {
    return a / b;
}

using Operation = double (*)(double, double);

Operation selectOperation(int mode) {
    Operation operations[4] = { add, subtract, multiply, divide };

    if (mode >= 1 && mode <= 4) {
        return operations[mode - 1];
    }

    return nullptr;
}

double calculate(double a, double b, Operation op) {
    return op(a, b);
}

int main() {
    int mode;
    double a, b;
    double history[10];
    int count = 0;

    cout << "1 - Add" << endl;
    cout << "2 - Subtract" << endl;
    cout << "3 - Multiply" << endl;
    cout << "4 - Divide" << endl;
    cout << "0 - Exit" << endl;
    cout << "5 - History" << endl;

    cout << fixed << setprecision(2);

    while (cin >> mode) {
        if (mode == 0) {
            cout << "Bye" << endl;
            break;
        }

        if (mode == 5) {
            if (count == 0) {
                cout << "Empty" << endl;
            }
            else {
                double* p = history;

                while (p < history + count) {
                    cout << *p << " ";
                    ++p;
                }

                cout << endl;
            }

            continue;
        }

        Operation op = selectOperation(mode);

        if (op == nullptr) {
            cout << "Invalid command" << endl;
            continue;
        }

        cin >> a >> b;

        if (mode == 4 && b == 0) {
            cout << "Division by zero" << endl;
            continue;
        }

        double result = calculate(a, b, op);

        cout << "Result: " << result << endl;

        if (count < 10) {
            history[count] = result;
            count++;
        }
    }

    return 0;
}
