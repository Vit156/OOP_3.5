#include "Money.h"

const Nominal Money::nominalsList[10] = {
    N1, N2, N5, N10, N20, N50, N100, N200, N500, N1000
};

Money::Money() : Array<MoneyItem>(10) {
    for (int i = 0; i < 10; ++i) {
        setElement(i, MoneyItem(nominalsList[i], 0));
    }
}

Money::Money(const int counts[10]) : Array<MoneyItem>(10) {
    for (int i = 0; i < 10; ++i) {
        if (counts[i] < 0) {
            throw invalid_argument("Помилка: Кількість купюр не може бути від'ємною!");
        }
        setElement(i, MoneyItem(nominalsList[i], counts[i]));
    }
}

Money::Money(const Money& other) : Array<MoneyItem>(10) {
    for (int i = 0; i < 10; ++i) {
        setElement(i, other.getElement(i));
    }
}

Money& Money::operator=(const Money& other) {
    if (this != &other) {
        for (int i = 0; i < 10; ++i) {
            setElement(i, other.getElement(i));
        }
    }
    return *this;
}

double Money::TotalSum() const {
    double sum = 0;
    for (int i = 0; i < 10; ++i) {
        sum += (*this)[i].nominal * (*this)[i].count;
    }
    return sum;
}

Money::operator string() const {
    stringstream ss;
    ss << "--- Вміст гаманця ---\n";
    for (int i = 0; i < 10; ++i) {
        MoneyItem item = getElement(i);
        if (item.count > 0) {
            ss << "Номінал " << item.nominal << " грн : " << item.count << " шт.\n";
        }
    }
    ss << "Загальна сума: " << TotalSum() << " грн.\n";
    return ss.str();
}

ostream& operator<<(ostream& out, const Money& m) {
    out << string(m);
    return out;
}

istream& operator>>(istream& in, Money& m) {
    cout << "Введіть кількість купюр для кожного номіналу:\n";
    for (int i = 0; i < 10; ++i) {
        int c;
        cout << "Номінал " << Money::nominalsList[i] << " грн: ";
        in >> c;
        if (c < 0) {
            throw invalid_argument("Помилка: Кількість купюр не може бути від'ємною!");
        }
        m.setElement(i, MoneyItem(Money::nominalsList[i], c));
    }
    return in;
}