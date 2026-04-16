#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size) {
    std::cout << "Динамический массив: ";
    for (int i = 0; i < logical_size; i++) {
        std::cout << arr[i] << " ";
    }
    for (int i = logical_size; i < actual_size; i++) {
        std::cout << "_ ";
    }
    std::cout << std::endl;
}

void print_array_end(int* arr, int logical_size, int actual_size) {
    std::cout << "Спасибо! Ваш массив: ";
    for (int i = 0; i < logical_size; i++) {
        std::cout << arr[i] << " ";
    }
    for (int i = logical_size; i < actual_size; i++) {
        std::cout << "_ ";
    }
    std::cout << std::endl;
}

void append_to_dynamic_array(int*& arr, int& logical_size, int& actual_size, int add_element) {
    if (logical_size < actual_size) {
        arr[logical_size] = add_element;
        logical_size += 1;
        print_dynamic_array(arr, logical_size, actual_size);
    }
    else {
        int* arr_new = new int[actual_size * 2] {};
        actual_size *= 2;
        for (int i = 0; i < logical_size; ++i) {
            arr_new[i] = arr[i];
        }
        arr_new[logical_size] = add_element;
        logical_size += 1;
        delete[] arr;
        arr = arr_new;
        print_dynamic_array(arr, logical_size, actual_size);
    }
}

int main()
{
    int actual_size{};
    std::cout << "Введите фактичеcкий размер массива: ";
    std::cin >> actual_size;
    int* arr = new int[actual_size] {};
    int logical_size{};
    std::cout << "Введите логический размер массива: ";
    std::cin >> logical_size;
    if (logical_size > actual_size) {
        std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
        delete[] arr;
        arr = nullptr;
        return 1;
    }
    for (int i = 0; i < logical_size; i++) {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }
    print_dynamic_array(arr, logical_size, actual_size);
    int add_element{};
    do{
        std::cout << "Введите элемент для добавления: ";
        std::cin >> add_element;
        if (add_element == 0) {
            print_array_end(arr, logical_size, actual_size);
        }
        else {
            append_to_dynamic_array(arr, logical_size, actual_size, add_element);
        }
    } while (add_element != 0);

    delete[] arr;
    arr = nullptr;
    return 0;
}
