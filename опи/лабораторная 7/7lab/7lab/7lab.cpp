#include <iostream>

int main() {
    setlocale(LC_CTYPE, "Russian");
    int x;
    std::cout << "Введите число: ";
    std::cin >> x;

    if (std::cin.fail()) { // Проверка на ошибку
        std::cout << "Ошибка ввода! Попробуйте еще раз." << std::endl;
        std::cin.clear(); // Очистка флага ошибки
        std::cin.ignore(10000, '\n'); // Игнорирование некорректного ввода
    }
    else {
        std::cout << "Вы ввели: " << x << std::endl;
    }
    return 0;
}