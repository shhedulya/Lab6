#include <locale.h>
#include <iostream>

bool sellSeats(int& freeSeats, int count) {
    if (count <= 0 || count > freeSeats) {
        return false;
    }

    freeSeats -= count;
    return true;
}

void showSale(int& freeSeats, int count) {
    std::cout << "—вободно: " << freeSeats << ", запрошено: " << count;
    bool sold = sellSeats(freeSeats, count);
    std::cout << (sold ? " Ч продано" : " Ч отказ")
        << ", осталось: " << freeSeats << '\n';
}

/*
int main() {
    setlocale(LC_ALL, "Rus");

    int freeSeats = 5;
    showSale(freeSeats, 3);
    showSale(freeSeats, 4);
    showSale(freeSeats, 0);
    showSale(freeSeats, 2);
}
*/