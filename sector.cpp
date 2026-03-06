#include <iostream>

namespace calc_plus {
    int calc(int x, int y) {
    return x + y;
    }
}
namespace calc_minus {
    int calc(int x, int y) {
        return x - y;
    }
}
namespace calc_multi {
    int calc(int x, int y) {
        return x * y;
    }
}
namespace calc_div {
    int calc(int x, int y) {
    return x / y;
    }
}

int main() {
    setlocale(LC_ALL, "RUSSIAN");
    int x = 6, y = 9;
    std::cout << "x = " << x << ", y = " << y << "\n";
    std::cout << "Сложение: " << calc_plus::calc(x, y) << "\n";
    std::cout << "Вычитание: " << calc_minus::calc(x, y) << "\n";
    std::cout << "Умножение: " << calc_multi::calc(x, y) << "\n";
    std::cout << "Деление: " << calc_div::calc(x, y) << "\n";
}
