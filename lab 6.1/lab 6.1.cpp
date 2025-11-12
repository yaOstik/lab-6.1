#include <iostream>
#include <ctime>
#include <cstdlib>
#include <iomanip> // Для std::setw()

// Константи з умови
const int ARRAY_SIZE = 20;
const int MIN_VAL = -20;
const int MAX_VAL = 34;

/**
 * @brief Перевіряє критерій: елемент від'ємний ТА парний.
 */
bool checkCriterion(int number) {
    return number < 0 && number % 2 == 0;
}

/**
 * @brief Заповнює масив випадковими числами.
 */
void fillArray(int arr[], int size) {
    for (int i = 0; i < size; ++i) {
        arr[i] = rand() % (MAX_VAL - MIN_VAL + 1) + MIN_VAL;
    }
}

/**
 * @brief Друкує масив у консоль.
 */
void printArray(int arr[], int size) {
    std::cout << "Початковий масив p:\n";
    for (int i = 0; i < size; ++i) {
        std::cout << std::setw(4) << arr[i];
        if ((i + 1) % 10 == 0) {
            std::cout << "\n";
        }
    }
    std::cout << "\n";
}

int main() {
    // Встановлюємо українську локаль
    setlocale(LC_ALL, "Ukrainian");

    // Ініціалізуємо генератор випадкових чисел
    srand(static_cast<unsigned int>(time(0)));

    // Створюємо масив
    int p[ARRAY_SIZE];

    // Заповнюємо та друкуємо
    fillArray(p, ARRAY_SIZE);
    printArray(p, ARRAY_SIZE);

    // --- Ітераційна обробка ---
    int count = 0;
    long long sum = 0;

    std::cout << "--- Ітераційне рішення (цикл) ---\n";
    std::cout << "Знайдені елементи (від'ємні парні):\n";

    for (int i = 0; i < ARRAY_SIZE; ++i) {
        if (checkCriterion(p[i])) {
            std::cout << p[i] << " ";
            count++;
            sum += p[i];
        }
    }

    std::cout << "\n\n";
    std::cout << "Кількість: " << count << "\n";
    std::cout << "Сума: " << sum << "\n";

    return 0;
}