#include <iostream>
#include <cmath>

int main() {
    double amount, years, percent;

    std::cout << "Введите сумму кредита: ";
    std::cin >> amount;

    std::cout << "Введите количество лет: ";
    std::cin >> years;

    std::cout << "Введите процент: ";
    std::cin >> percent;

    // 1. месячная ставка
    double percentPerMonth = percent / 100 / 12;

    // 2. ежемесячный платёж
    double monthPayments = amount * percentPerMonth /
        (1 - pow(1 + percentPerMonth, -(years * 12)));

    // 3. итоговая сумма
    double fullAmount = monthPayments * years * 12;

    // 4. переплата
    double overpayment = fullAmount - amount;

    std::cout << "Ежемесячный платёж: " << monthPayments << "\n";
    std::cout << "Итоговая сумма: " << fullAmount << "\n";
    std::cout << "Переплата: " << overpayment << "\n";

    return 0;
}

