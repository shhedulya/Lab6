#include <locale.h>
#include <iostream>
#include <limits>

int groupPrice(int adults, int children, int adultPrice) {
    if (adults < 0 || children < 0 || adultPrice < 0) {
        return -1;
    }

    int childPrice = adultPrice / 2;
    long long total = 1LL * adults * adultPrice + 1LL * children * childPrice;
    return total <= std::numeric_limits<int>::max() ? static_cast<int>(total) : -1;
}

/*
int main() {
    setlocale(LC_ALL, "Rus");

    std::cout << "2 взрослых и 3 ребёнка, взрослый билет по 21: "
              << groupPrice(2, 3, 21) << '\n';
    std::cout << "Пустая группа: " << groupPrice(0, 0, 21) << '\n';
    std::cout << "Отрицательная цена: " << groupPrice(1, 0, -5) << '\n';
}
*/