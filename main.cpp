#include "sort.h"
#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    vector<int> arr;
    int choice, n;

    cout << "=== ЛАБОРАТОРНАЯ РАБОТА: МЕТРИКА МАККЕЙБА ===" << endl;
    cout << "МОДУЛЬНАЯ ВЕРСИЯ ПРОГРАММЫ" << endl;

    cout << "Введите размер массива: ";
    cin >> n;
    arr.resize(n);
    cout << "Введите " << n << " элементов: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    do {
        cout << "\n--- МЕНЮ ---" << endl;
        cout << "1. Сортировка пузырьком" << endl;
        cout << "2. Быстрая сортировка" << endl;
        cout << "3. Сортировка вставками" << endl;
        cout << "4. Показать массив" << endl;
        cout << "5. Выход" << endl;
        cout << "Выберите действие: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            vector<int> temp = arr;
            printArray(temp, "Исходный массив");
            bubbleSort(temp);
            printArray(temp, "Отсортированный массив");
            break;
        }
        case 2: {
            vector<int> temp = arr;
            printArray(temp, "Исходный массив");
            quickSort(temp, 0, (int)temp.size() - 1);
            printArray(temp, "Отсортированный массив");
            break;
        }
        case 3: {
            vector<int> temp = arr;
            printArray(temp, "Исходный массив");
            insertionSort(temp);
            printArray(temp, "Отсортированный массив");
            break;
        }
        case 4:
            printArray(arr, "Текущий массив");
            break;
        case 5:
            cout << "Программа завершена." << endl;
            break;
        default:
            cout << "Ошибка: неверный выбор!" << endl;
        }

    } while (choice != 5);

    return 0;
}