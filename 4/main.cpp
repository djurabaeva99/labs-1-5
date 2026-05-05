
#include <iostream>
#include <fstream>
#include "labs.h"

int main() {
    // очищаем файл перед запуском
    std::ofstream clear("lab4.txt");
    clear.close();

    // запуск лабораторных
    lab1();
    lab2();
    lab3();

    // вывод результата файла
    std::ifstream in("lab4.txt");
    std::string line;

    std::cout << "\n===== СОДЕРЖИМОЕ lab4.txt =====\n\n";

    while (std::getline(in, line)) {
        std::cout << line << std::endl;
    }

    in.close();

    return 0;
}

