#include <iostream>

void create_array(int size) {
    double* arr = new double[size] {0};
    for (size_t i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    delete[] arr;
}
int main() {
    setlocale(LC_ALL, "RUS");
    int size{};
    std::cout << "Введите размер массива: ";
    std::cin >> size;
    std::cout << "Массив: ";
    create_array(size);

    return EXIT_SUCCESS;
}