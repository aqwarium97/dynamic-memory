#include <iostream>
#include <iomanip>

// 1. Создание двумерного динамического массива
int** create_two_dim_array(int rows, int cols)
{
    int** arr = new int* [rows];
    for (int i{}; i < rows; ++i)
    {
        arr[i] = new int[cols]();
    }
    return arr;
}

// 2. Заполнение массива таблицей умножения
void fill_two_dim_array(int** arr, int rows, int cols)
{
    for (int i{}; i < rows; ++i)
    {
        for (int j{}; j < cols; ++j)
        {
            arr[i][j] = (i + 1) * (j + 1);
        }
    }
}

// 3. Вывод двумерного массива на консоль с выравниванием столбцов
void print_two_dim_array(int** arr, int rows, int cols)
{
    for (int j{}; j < cols; ++j)
    {
        // Вычисляем максимальную ширину числа в текущем столбце (последняя строка)
        int max_val = arr[rows - 1][j];
        int width = 0;
        while (max_val > 0)
        {
            ++width;
            max_val /= 10;
        }

        // Выводим столбец... Нет, вывод идёт построчно, поэтому width нужно считать заранее
    }

    // Считаем ширину каждого столбца по самому большому числу в нём (нижняя строка)
    int* col_widths = new int[cols];
    for (int j{}; j < cols; ++j)
    {
        int max_val = arr[rows - 1][j];
        int width = 0;
        do
        {
            ++width;
            max_val /= 10;
        } while (max_val > 0);
        col_widths[j] = width;
    }

    // Построчный вывод с ровными столбцами
    for (int i{}; i < rows; ++i)
    {
        for (int j{}; j < cols; ++j)
        {
            std::cout << std::setw(col_widths[j]) << arr[i][j];
            if (j < cols - 1)
            {
                std::cout << ' ';
            }
        }
        std::cout << '\n';
    }

    delete[] col_widths;
}

// 4. Очистка двумерного динамического массива
void delete_two_dim_array(int** arr, int rows, int cols)
{
    // Параметр cols не используется при удалении, подавляем предупреждение компилятора
    (void)cols;

    for (int i{}; i < rows; ++i)
    {
        delete[] arr[i];
    }
    delete[] arr;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    int rows{};
    int cols{};

    std::cout << "Введите количество строк: ";
    std::cin >> rows;

    std::cout << "Введите количество столбцов: ";
    std::cin >> cols;

    if (rows <= 0 || cols <= 0)
    {
        std::cout << "Количество строк и столбцов должно быть больше нуля.\n";
        return 1;
    }

    int** table = create_two_dim_array(rows, cols);

    fill_two_dim_array(table, rows, cols);

    std::cout << "Таблица умножения:\n";
    print_two_dim_array(table, rows, cols);

    delete_two_dim_array(table, rows, cols);
    table = nullptr;

    return 0;
}