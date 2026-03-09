#include <iostream>  // для ввода-вывода
using namespace std; // чтобы не писать std:: перед каждым cout

int main()
{
    setlocale(0, ""); // чтобы русский язык работал

    cout << "Калькулятор на C++\n";
    cout << "Выбери действие:\n";
    cout << "1. Сложение\n";
    cout << "2. Вычитание\n";
    cout << "3. Умножение\n";
    cout << "4. Деление\n";

    int choice;
    cout << "Введи номер: ";
    cin >> choice;

    double a, b;
    cout << "Введи первое число: ";
    cin >> a;
    cout << "Введи второе число: ";
    cin >> b;

    double result;

    if (choice == 1) {
        result = a + b;
        cout << a << " + " << b << " = " << result << endl;
    }
    else if (choice == 2) {
        result = a - b;
        cout << a << " - " << b << " = " << result << endl;
    }
    else if (choice == 3) {
        result = a * b;
        cout << a << " * " << b << " = " << result << endl;
    }
    else if (choice == 4) {
        if (b != 0) {
            result = a / b;
            cout << a << " / " << b << " = " << result << endl;
        }
        else {
            cout << "Ошибка: деление на ноль!\n";
        }
    }
    else {
        cout << "Неверный выбор!\n";
    }

    return 0;
}