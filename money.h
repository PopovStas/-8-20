#ifndef MONEY_H
#define MONEY_H

#include "Pair.h"
#include <cmath>

class Money : public Pair {
private:
    void normalize() {
        int totalKopiykas = first * 100 + second;
        first = totalKopiykas / 100;
        second = totalKopiykas % 100;
    }

public:
    Money(int hryvnia = 0, int kopiyka = 0) : Pair(hryvnia, kopiyka) {
        normalize();
    }

    Money operator+(const Money& other) const {
        int totalHryvnia = first + other.first;
        int totalKopiyka = second + other.second;
        return Money(totalHryvnia, totalKopiyka);
    }

    Money operator-(const Money& other) const {
        int totalHryvnia = first - other.first;
        int totalKopiyka = second - other.second;
        return Money(totalHryvnia, totalKopiyka);
    }

    Money operator/(int number) const {
        int totalKopiykas = first * 100 + second;
        int newTotalKopiykas = std::round(static_cast<double>(totalKopiykas) / number);
        return Money(0, newTotalKopiykas);
    }

    Money operator*(int scalar) const {
        int totalKopiykas = first * 100 + second;
        int newTotalKopiykas = totalKopiykas * scalar;
        return Money(0, newTotalKopiykas);
    }

    void print() const {
        std::cout << first << " грн " << second << " коп";
    }
};

#endif
