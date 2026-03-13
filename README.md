# Set Operations Library (Lab 1 & 2) – C++ Console Application

This project implements a comprehensive library for set operations using a **singly linked list** in C++. It was developed as part of two consecutive laboratory assignments, focusing on fundamental data structures, algorithms, and memory management.

The program generates two sets according to **Variant 25**:
- **Set A** – even numbers.
- **Set B** – numbers divisible by 6.

All elements are two‑digit integers (10–99), and the cardinality of each set varies randomly between **6 and 9** elements per run.

---

## ✨ Features

The library provides **14 functions** covering creation, inspection, and set‑theoretic operations:

| Function | Description |
|----------|-------------|
| `F1()` | Create an empty set (returns `nullptr`). |
| `F2()` | Check whether a set is empty. |
| `F3()` | Test if a given value belongs to the set. |
| `F4()` | Insert a new element at the beginning (no duplicates). |
| `F5()` | Generate a set of random integers satisfying the condition for A (even) or B (multiple of 6). |
| `F6()` | Return the cardinality (size) of a set. |
| `F7()` | Convert a set to a string with a user‑defined delimiter. |
| `F8()` | Delete the entire set and free allocated memory. |
| `F9()` | Check whether set **A** is a subset of set **B**. |
| `F10()`| Test whether two sets are equal. |
| `F11()`| Compute the **union** of two sets. |
| `F12()`| Compute the **intersection** of two sets. |
| `F13()`| Compute the **difference** of two sets (A − B). |
| `F14()`| Compute the **symmetric difference** of two sets (A ∆ B). |

All functions are implemented in a single **header + source** pair, and they are thoroughly tested in the main program.

---

## 🧩 Variant 25 (as assigned)

| Set | Condition                | Example elements |
|-----|--------------------------|------------------|
| A   | Even numbers             | 10, 12, 14, … 98 |
| B   | Multiples of 6           | 12, 18, 24, … 96 |

- **Range:** [10, 99]
- **Cardinality:** 6 … 9 (randomly chosen at each run)
- **Generation:** `F5` ensures that the requested number of *distinct* elements is created, even if the theoretical maximum is smaller.

---

## 🛠️ Requirements

- C++ compiler with **C++11** support (or later)
- Windows SDK (for `windows.h` – used only to set console output to UTF‑8)
- Standard C++ library

The project is platform‑independent except for the UTF‑8 console setup; on Linux/macOS you can simply remove or comment out the `SetConsoleOutputCP` calls.

---

## 📂 File Structure

```
dsd_lab1-2.slnx                      # Visual Studio solution file
README.md                             # This file
dsd_lab1-2/                           # Project folder
├── dsd_lab1-2.vcxproj                # Visual Studio project file
├── dsd_lab1-2.vcxproj.filters        # Project filters (file grouping)
├── Lab1_2_Chernetsov.cpp             # Main program – tests all functions
├── SetLab1_2_Chernetsov.h            # Header – Node structure + function declarations
└── SetLab1_2_Chernetsov.cpp          # Implementation of all set operations
```

---

## 🚀 Building and Running

### Using g++ (MinGW or Linux/macOS)

```bash
g++ -o set_lab dsd_lab1-2/Lab1_2_Chernetsov.cpp dsd_lab1-2/SetLab1_2_Chernetsov.cpp -std=c++11
./set_lab
```

### Using Visual Studio

1. Open the solution file `dsd_lab1-2.slnx`.
2. Build the solution (Ctrl+Shift+B).
3. Run (F5).

> ⚠️ On non‑Windows systems, comment out the three lines containing `SetConsoleOutputCP` and `setlocale` in `Lab1_2_Chernetsov.cpp` to avoid compilation errors.

---

## 📊 Example Output

```
Лабораторная работа №2
Вариант 25: А - четные числа, В - кратные 6
Мощность множеств: 8

Создано множество А - 42 18 76 94 30 52 68 84
Мощность А - 8
Создано множество В - 24 60 36 72 48 12 84 96
Мощность В - 8

F9: A является подмножеством B? Нет
F9: A является подмножеством A? Да

F10: A равно B? Нет
F10: A равно A? Да

F11: Объединение множеств А и B - 42 18 76 94 30 52 68 84 24 60 36 72 48 12 96
Мощность объединения - 15

F12: Пересечение множеств A и B - 84
Мощность пересечения - 1

F13: Разность A - B - 42 18 76 94 30 52 68
Мощность A - B - 7
F13: Разность B - A - 24 60 36 72 48 12 96
Мощность B - A - 7

F14: Симметрическая разность A ∆ B - 42 18 76 94 30 52 68 24 60 36 72 48 12 96
Мощность симметрической разности - 14

Все множества удалены.
```

*Note: Actual numbers will differ due to randomness.*

---

## 📝 Implementation Notes

- **No OOP** – the project strictly follows the assignment requirement to use plain C with C++ I/O.
- **Memory management** – every `new` is paired with a `delete` (via `F8`). No smart pointers are used.
- **Efficiency** – because the sets are small (≤9 elements), even O(n²) operations are negligible. The focus is on correctness and adherence to the specification.
- **Subset test** – `F9` returns `true` for an empty A, as an empty set is a subset of any set.
- **Union/intersection/difference** – they produce new sets; the original sets remain unchanged.
- **Symmetric difference** – implemented as `(A ∪ B) − (A ∩ B)` using previously defined functions, exactly as required.

---

## 👤 Author

- **Aleksandr Chernetsov**  
  Group: 24VP1  
  Laboratory work for the course *Programming of Dynamic Data Structures*.

---

## 📄 License

This project is created for **educational purposes**. Free use, modification, and distribution are permitted with attribution.
