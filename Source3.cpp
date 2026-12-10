#include <locale.h>
#include <iostream>
#include <limits>

int ticket(int standard, int price, int vip) {
    if (standard < 0 || price < 0 || vip < 0) {
        return -1;
    }

    long long units = standard + 2LL * vip;
    if (price > 0 && units > std::numeric_limits<int>::max() / price) {
        return -1;
    }
    return static_cast<int>(units * price);
}

int ticket(int standard, int price) {
    return ticket(standard, price, 0);
}

/*
int main() {
    setlocale(LC_ALL, "Rus");

    std::cout << "2 стандартных по 20: " << ticket(2, 20) << '\n';
    std::cout << "2 стандартных и 3 VIP: " << ticket(2, 20, 3) << '\n';
    std::cout << "Без билетов: " << ticket(0, 20) << '\n';
    std::cout << "Отрицательное число VIP: " << ticket(2, 20, -1) << '\n';
}
*/