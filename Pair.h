#ifndef PAIR_H
#define PAIR_H

#include <iostream>

class Pair {
protected:
    int first;
    int second;
public:
    Pair(int f = 0, int s = 0) : first(f), second(s) {}

    Pair operator+(const Pair& other) const {
        return Pair(first + other.first, second + other.second);
    }

    Pair operator*(int scalar) const {
        return Pair(first * scalar, second * scalar);
    }

    friend Pair operator*(int scalar, const Pair& pair) {
        return pair * scalar;
    }

    void print() const {
        std::cout << "(" << first << ", " << second << ")";
    }

    int getFirst() const { return first; }
    int getSecond() const { return second; }
};

#endif