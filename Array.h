#pragma once
#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

template <typename T>
class Array {
private:
    static const int MAX_SIZE = 100;
    T arr[MAX_SIZE];
    int size;

protected:
    void rangeCheck(int index) const {
        if (index < 0 || index >= size) {
            throw out_of_range("Помилка: Індекс виходить за межі масиву!");
        }
    }

public:
    Array(int s = 0, T initVal = T()) {
        setSize(s);
        for (int i = 0; i < size; ++i) {
            arr[i] = initVal;
        }
    }

    int getSize() const { return size; }

    void setSize(int s) {
        if (s < 0 || s > MAX_SIZE) {
            throw invalid_argument("Помилка: Неприпустимий розмір масиву!");
        }
        size = s;
    }

    T getElement(int index) const {
        rangeCheck(index);
        return arr[index];
    }
    void setElement(int index, T value) {
        rangeCheck(index);
        arr[index] = value;
    }
    T& operator[](int index) {
        rangeCheck(index);
        return arr[index];
    }
    const T& operator[](int index) const {
        rangeCheck(index);
        return arr[index];
    }
};