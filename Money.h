#pragma once
#include "Array.h"
#include <sstream>

enum Nominal {
    N1 = 1, N2 = 2, N5 = 5, N10 = 10, N20 = 20,
    N50 = 50, N100 = 100, N200 = 200, N500 = 500, N1000 = 1000
};

struct MoneyItem {
    Nominal nominal;
    int count;

    MoneyItem(Nominal n = N1, int c = 0) {
        nominal = n;
        if (c < 0) {
            throw invalid_argument("Помилка: Кількість купюр не може бути від'ємною!");
        }
        count = c;
    }
};

class Money : public Array<MoneyItem> {
private:
    static const Nominal nominalsList[10];

public:
    Money();
    Money(const int counts[10]);
    Money(const Money& other);

    Money& operator=(const Money& other);

    double TotalSum() const;

    operator string() const;

    friend ostream& operator<<(ostream& out, const Money& m);
    friend istream& operator>>(istream& in, Money& m);
};