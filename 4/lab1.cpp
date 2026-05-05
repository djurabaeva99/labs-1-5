
#include <iostream>
#include <cmath>
#include <fstream>
#include "labs.h"

void lab1() {
    std::ofstream out("lab4.txt", std::ios::app);

    double a, b, c, p, S;

    std::cout << "Лабораторная работа 1\n";

    std::cout << "Введите сторону a: ";
    std::cin >> a;

    std::cout << "Введите сторону b: ";
    std::cin >> b;

    std::cout << "Введите сторону c: ";
    std::cin >> c;

    p = (a + b + c) / 2;
    S = sqrt(p * (p - a) * (p - b) * (p - c));

    out << "Лабораторная работа 1\n";
    out << "Входные данные:\n";
    out << "a = " << a << "\n";
    out << "b = " << b << "\n";
    out << "c = " << c << "\n";
    out << "Результат:\n";
    out << "Площадь треугольника = " << S << "\n\n";
}
