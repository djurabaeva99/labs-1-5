#include <iostream>
#include <string>

int main() {
    int start, end;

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

    std::cout << "Количество четных: " << chetnCount << "\n";
    std::cout << "Четные: " << chetnNumbers << "\n";

    std::cout << "Количество нечетных: " << nechetnCount << "\n";
    std::cout << "Нечетные: " << nechetnNumbers << "\n";

    return 0;
}

