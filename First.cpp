#include <iostream>
#include<Windows.h>

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    int n{};
    std::cout << "¬ведите размер массива: ";
    std::cin >> n;
    int* arr = new int[n];
    for (size_t i = 0; i < n; i++) {
        int k{};
        std::cout << "arr[" << i << "] = ";
        std::cin >> k;
        arr[i] = k;

    }
    std::cout << "¬веденный массив: ";
    for (size_t i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    return EXIT_SUCCESS;
}