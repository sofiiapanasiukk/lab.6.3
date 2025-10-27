#include <iostream>
#include <iomanip> // Для форматованого виведення (setw)
#include <utility> // Для std::swap

/**
 * @brief Виводить масив на екран у вигляді рядка.
 * @param arr Масив для виведення.
 * @param size Розмір масиву.
 */
void printArray(const int arr[], int size) {
    std::cout << "Array: [";
    for (int i = 0; i < size; ++i) {
        std::cout << std::setw(4) << arr[i]; // Форматне виведення
        if (i < size - 1) {
            std::cout << ",";
        }
    }
    std::cout << " ]" << std::endl;
}

/**
 * @brief Міняє місцями елементи з парними (0, 2, 4...)
 * та непарними (1, 3, 5...) індексами.
 * @param arr Масив, який потрібно модифікувати.
 * @param size Розмір масиву.
 */
void swapEvenOdd_Iterative(int arr[], int size) {
    // Йдемо з кроком 2, оскільки ми обробляємо пари
    // Умова i < size - 1 гарантує, що ми не вийдемо за межі,
    // якщо у нас непарна кількість елементів.
    for (int i = 0; i < size - 1; i += 2) {
        std::swap(arr[i], arr[i + 1]);
    }
}

// Головна функція для демонстрації
int main() {
    int mainArray[] = { 1, 2, 3, 4, 5, 6, 7 };
    int size = sizeof(mainArray) / sizeof(mainArray[0]);

    std::cout << "--- Iterative solution (int) ---" << std::endl;
    std::cout << "Original: " << std::endl;
    printArray(mainArray, size); // Виклик 1: Виведення оригіналу

    // Виклик 2: Виконання дії
    swapEvenOdd_Iterative(mainArray, size);

    std::cout << "Modified: " << std::endl;
    printArray(mainArray, size); // Виклик 3: Виведення результату

    // Приклад з парною кількістю
    int anotherArray[] = { 10, 20, 30, 40 };
    int size2 = sizeof(anotherArray) / sizeof(anotherArray[0]);

    std::cout << "\nOriginal (even size): " << std::endl;
    printArray(anotherArray, size2);
    swapEvenOdd_Iterative(anotherArray, size2);
    std::cout << "Modified (even size): " << std::endl;
    printArray(anotherArray, size2);

    return 0;
}