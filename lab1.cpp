
#include <iostream>
#include <cmath>

int main() {
    double a, b, c, p, S;

    std::cout << "Введите сторону a: ";
    std::cin >> a;

    std::cout << "Введите сторону b: ";
    std::cin >> b;

    std::cout << "Введите сторону c: ";
    std::cin >> c;

    p = (a + b + c) / 2;
    S = sqrt(p * (p - a) * (p - b) * (p - c));

    std::cout << "Площадь: " << S;

    return 0;
}
