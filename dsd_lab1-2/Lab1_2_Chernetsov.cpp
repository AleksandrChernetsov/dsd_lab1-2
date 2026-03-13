#include "SetLab1_2_Chernetsov.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
#include <clocale>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    setlocale(LC_ALL, "ru_RU.UTF-8");

    // Генератор случайных чисел
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    // Мощность множеств от 6 до 9
    int n = 6 + std::rand() % 4;

    const int MIN_VAL = 10;
    const int MAX_VAL = 99;

    std::cout << "Лабораторная работа №2\n";
    std::cout << "Вариант 25: А - четные числа, В - кратные 6\n";
    std::cout << "Мощность множеств: " << n << "\n\n";

    // Создание множества А (четные)
    Node* A = F5(n, MIN_VAL, MAX_VAL, 'A');
    if (A == nullptr) {
        std::cout << "Ошибка: невозможно создать множество А\n";
        return 1;
    }
    // Создание множества В (кратные 6)
    Node* B = F5(n, MIN_VAL, MAX_VAL, 'B');
    if (B == nullptr) {
        std::cout << "Ошибка: невозможно создать множество В\n";
        F8(A);
        return 1;
    }

    std::cout << "Создано множество А - " << F7(A, ' ') << "\n";
    std::cout << "Мощность А - " << F6(A) << "\n";
    std::cout << "Создано множество В - " << F7(B, ' ') << "\n";
    std::cout << "Мощность В - " << F6(B) << "\n\n";

    // F9: подмножество
    std::cout << "F9: A является подмножеством B? " << (F9(A, B) ? "Да" : "Нет") << "\n";
    std::cout << "F9: A является подмножеством A? " << (F9(A, A) ? "Да" : "Нет") << "\n\n";

    // F10: равенство
    std::cout << "F10: A равно B? " << (F10(A, B) ? "Да" : "Нет") << "\n";
    std::cout << "F10: A равно A? " << (F10(A, A) ? "Да" : "Нет") << "\n\n";

    // F11: объединение
    Node* unionAB = F11(A, B);
    std::cout << "F11: Объединение множеств А и B - " << F7(unionAB, ' ') << "\n";
    std::cout << "Мощность объединения - " << F6(unionAB) << "\n\n";

    // F12: пересечение
    Node* intersectAB = F12(A, B);
    std::cout << "F12: Пересечение множеств A и B - " << F7(intersectAB, ' ') << "\n";
    std::cout << "Мощность пересечения - " << F6(intersectAB) << "\n\n";

    // F13: разность A - B и B - A
    Node* diffAB = F13(A, B);
    std::cout << "F13: Разность A - B - " << F7(diffAB, ' ') << "\n";
    std::cout << "Мощность A - B - " << F6(diffAB) << "\n";

    Node* diffBA = F13(B, A);
    std::cout << "F13: Разность B - A - " << F7(diffBA, ' ') << "\n";
    std::cout << "Мощность B - A - " << F6(diffBA) << "\n\n";

    // F14: симметрическая разность
    Node* symDiff = F14(A, B);
    std::cout << "F14: Симметрическая разность A ∆ B - " << F7(symDiff, ' ') << "\n";
    std::cout << "Мощность симметрической разности - " << F6(symDiff) << "\n\n";

    // Очистка памяти
    A = F8(A);
    B = F8(B);
    unionAB = F8(unionAB);
    intersectAB = F8(intersectAB);
    diffAB = F8(diffAB);
    diffBA = F8(diffBA);
    symDiff = F8(symDiff);

    std::cout << "Все множества удалены.\n";
    return 0;
}