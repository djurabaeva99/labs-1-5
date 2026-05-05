#include <iostream>
#include <cmath>
#include <fstream>
#include "labs.h"

void lab2() {
    std::ofstream out("lab4.txt", std::ios::app);

    double amount, years, percent;

    std::cout << "Лабораторная работа 2\n";

    std::cout << "Введите сумму кредита: ";
    std::cin >> amount;

    std::cout << "Введите количество лет: ";
    std::cin >> years;

    std::cout << "Введите процент: ";
    std::cin >> percent;

    double percentPerMonth = percent / 100 / 12;

    double monthPayments = amount * percentPerMonth /
        (1 - pow(1 + percentPerMonth, -(years * 12)));

    double fullAmount = monthPayments * years * 12;

    double overpayment = fullAmount - amount;

    out << "Лабораторная работа 2\n";
    out << "Входные данные:\n";
    out << "Сумма кредита = " << amount << "\n";
    out << "Количество лет = " << years << "\n";
    out << "Процент = " << percent << "%\n";
    out << "Результат:\n";
    out << "Ежемесячный платёж = " << monthPayments << "\n";
    out << "Итоговая сумма = " << fullAmount << "\n";
    out << "Переплата = " << overpayment << "\n\n";
}
