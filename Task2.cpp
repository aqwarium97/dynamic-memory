#include <iostream>

// Функция создания динамического массива типа double, заполненного нулями
double* create_array(int size)
{
    return new double[size]();
}

int main()
{
    int size{};
    std::cout << "Enter array size: ";
    std::cin >> size;

    // Вызываем функцию и сохраняем указатель на выделенную память
    double* arr = create_array(size);

    std::cout << "Array: ";
    for (int i{}; i < size; ++i)
    {
        std::cout << arr[i] << (i < size - 1 ? " " : "");
    }
    std::cout << '\n';

    // Освобождаем выделенную динамическую память
    delete[] arr;
    arr = nullptr;

    return 0;
}