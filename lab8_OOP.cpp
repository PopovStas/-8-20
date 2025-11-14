#include <iostream>
#include <Windows.h>
#include <stdlib.h>
#include <stdio.h>
#include "Pair.h"
#include "money.h"
using namespace std;

Pair processPair(const Pair& obj) {
    std::cout << "Обробка об'єкта: ";
    obj.print();
    std::cout << std::endl;

    Pair result = obj * 2;

    std::cout << "Результат: ";
    result.print();
    std::cout << std::endl;

    return result;
}

void demonstratePair() {
    std::cout << "Демонстрація роботи класу Pair" << std::endl;

    Pair p1(3, 4);
    Pair p2(1, 2);

    std::cout << "p1 = ";
    p1.print();
    std::cout << ", p2 = ";
    p2.print();
    std::cout << std::endl;

    Pair p3 = p1 + p2;
    std::cout << "p1 + p2 = ";
    p3.print();
    std::cout << std::endl;

    Pair p4 = p1 * 3;
    std::cout << "p1 * 3 = ";
    p4.print();
    std::cout << std::endl;

    Pair p5 = 2 * p2;
    std::cout << "2 * p2 = ";
    p5.print();
    std::cout << std::endl;
}

void demonstrateMoney() {
    std::cout << "\n Демонстрація роботи класу Money" << std::endl;

    Money m1(2, 150);  // 2 грн 150 коп = 3 грн 50 коп
    Money m2(1, 50);   // 1 грн 50 коп

    std::cout << "m1 = ";
    m1.print();
    std::cout << ", m2 = ";
    m2.print();
    std::cout << std::endl;

    Money m3 = m1 + m2;
    std::cout << "m1 + m2 = ";
    m3.print();
    std::cout << std::endl;

    Money m4 = m1 - m2;
    std::cout << "m1 - m2 = ";
    m4.print();
    std::cout << std::endl;

    Money m5 = m1 / 2;
    std::cout << "m1 / 2 = ";
    m5.print();
    std::cout << std::endl;

    Money m6 = m1 * 3;
    std::cout << "m1 * 3 = ";
    m6.print();
    std::cout << std::endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    demonstratePair();
    demonstrateMoney();

    std::cout << "\nВикористання функції processPair" << std::endl;

    Pair p(5, 10);
    processPair(p);

    Money m(3, 75);
    processPair(m);  

    return 0;
}