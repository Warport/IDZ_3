#include <iostream>
#include <cmath>

int main() {
    double a, b, c;
    std::cin >> a >> b >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        std::cout << "треугольник не существует" << std::endl;
        return 0;
    }

    if ((a + b <= c) || (a + c <= b) || (b + c <= a)) {
        std::cout << "треугольник не существует" << std::endl;
        return 0;
    }

    double p = (a + b + c) / 2.0;
    double S_squared = p * (p - a) * (p - b) * (p - c);

    if (S_squared <= 0) {
        std::cout << "треугольник не существует" << std::endl;
        return 0;
    }

    double S = std::sqrt(S_squared);
    double R = (a * b * c) / (4.0 * S);
    std::cout << R << std::endl;

    return 0;
}
