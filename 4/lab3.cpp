
#include <iostream>
#include <string>
#include <fstream>
#include "labs.h"

void lab3() {
    std::ofstream out("lab4.txt", std::ios::app);

    int start, end;

    std::cout << "Лабораторная работа 3\n";

    std::cout << "Введите начало диапазона: ";
    std::cin >> start;

    std::cout << "Введите конец диапазона: ";
    std::cin >> end;

    int chetnCount = 0;
    int nechetnCount = 0;

    std::string chetnNumbers = "";
    std::string nechetnNumbers = "";

    for (int i = start; i <= end; i++) {

        if (i % 2 == 0) {
            chetnCount++;
            chetnNumbers += std::to_string(i) + ", ";
        } else {
            nechetnCount++;
            nechetnNumbers += std::to_string(i) + ", ";
        }
    }

    if (!chetnNumbers.empty()) {
        chetnNumbers = chetnNumbers.substr(0, chetnNumbers.size() - 2);
    }

    if (!nechetnNumbers.empty()) {
        nechetnNumbers = nechetnNumbers.substr(0, nechetnNumbers.size() - 2);
    }

    out << "Лабораторная работа 3\n";
    out << "Входные данные:\n";
    out << "Начало диапазона = " << start << "\n";
    out << "Конец диапазона = " << end << "\n";
    out << "Результат:\n";
    out << "Количество четных = " << chetnCount << "\n";
    out << "Четные = " << chetnNumbers << "\n";
    out << "Количество нечетных = " << nechetnCount << "\n";
    out << "Нечетные = " << nechetnNumbers << "\n\n";
}
