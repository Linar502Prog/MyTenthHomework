#include <iostream>

double* create_array(int size) {
    double* arr = new double[size] ();
    return arr;
}
int main() {
    setlocale(LC_ALL, "RUS");
    int size{};
    std::cout << "Ââåäèòå ðàçìåð ìàññèâà: ";
    std::cin >> size;
    std::cout << "Ìàññèâ: ";
    double* arr=create_array(size);
    for (size_t i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    delete[] arr;

    return EXIT_SUCCESS;

}


