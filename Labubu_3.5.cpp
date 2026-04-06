#include <iostream>
#include <windows.h>
#include "Money.h"

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    try {
        cout << "=== 1. Створення об'єкта та ввід з клавіатури ===" << endl;
        Money wallet1;
        cin >> wallet1;
        cout << "\nРезультат вводу wallet1:\n" << wallet1 << endl;

        cout << "=== 2. Створення об'єкта через масив значень ===" << endl;
        int initCounts[10] = { 0, 5, 0, 10, 0, 2, 0, 1, 0, 0 };
        Money wallet2(initCounts);
        cout << wallet2 << endl;

        cout << "=== 3. Робота з масивом об'єктів (Масив гаманців) ===" << endl;
        Money wallets[2];
        wallets[0] = wallet1;
        wallets[1] = wallet2;

        cout << "Гаманець з масиву [0] сума: " << wallets[0].TotalSum() << " грн." << endl;
        cout << "Гаманець з масиву [1] сума: " << wallets[1].TotalSum() << " грн." << endl;

        cout << "\n=== 4. Перевірка перевантаження оператора індексу [] ===" << endl;
        cout << "Змінюємо кількість 1000-гривневих купюр у wallet2 (індекс 9) на 5 шт." << endl;
        wallet2[9].count = 5;
        cout << wallet2 << endl;

        cout << "\n=== 5. Демонстрація спрацювання захисту (Exception) ===" << endl;
        cout << "Спроба звернутись до wallet2[15]..." << endl;
        wallet2[15].count = 10;
    }
    catch (const exception& e) {
        cout << "\n!!! АВАРІЙНЕ ПЕРЕХОПЛЕННЯ ПОМИЛКИ !!!\n" << e.what() << endl;
    }

    return 0;
}