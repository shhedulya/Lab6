#include <locale.h>
#include <iostream>
#include <limits>

int bookingFee(int tickets, int price = 20, int service = 3) {
    if (tickets < 0 || price < 0 || service < 0) {
        return -1;
    }
    if (tickets == 0) {
        return 0;
    }

    long long total = 1LL * tickets * price + service;
    return total <= std::numeric_limits<int>::max() ? static_cast<int>(total) : -1;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");

    std::cout << "2 билета по умолчанию: " << bookingFee(2) << '\n';
    std::cout << "2 билета по 15: " << bookingFee(2, 15) << '\n';
    std::cout << "2 билета по 15 со сбором 5: " << bookingFee(2, 15, 5) << '\n';
    std::cout << "Пустой заказ: " << bookingFee(0) << '\n';
    std::cout << "Отрицательный сбор: " << bookingFee(2, 15, -1) << '\n';
}
*/