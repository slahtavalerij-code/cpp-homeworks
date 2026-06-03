// Завдання 3
#include <iostream>
#include <cstring>

int main() {
    // === Частина 1: sizeof vs strlen ===
    char s1[] = "Hello";
    char s2[20] = "Hello";
    char s3[] = {'H', 'e', 'l', 'l', 'o', '\0'};
    const char *s4 = "Hello";

    std::cout << "=== sizeof ===\n";
    std::cout << "char s1[] = \"Hello\"     → sizeof = " << sizeof(s1) << "\n";
    std::cout << "char s2[20] = \"Hello\"   → sizeof = " << sizeof(s2) << "\n";
    std::cout << "char s3[] = {'H',...}    → sizeof = " << sizeof(s3) << "\n";
    std::cout << "const char* s4 = \"Hello\" → sizeof = " << sizeof(s4) << "\n";

    std::cout << "\n=== strlen ===\n";
    std::cout << "strlen(s1) = " << std::strlen(s1) << "\n";
    std::cout << "strlen(s2) = " << std::strlen(s2) << "\n";
    std::cout << "strlen(s3) = " << std::strlen(s3) << "\n";
    std::cout << "strlen(s4) = " << std::strlen(s4) << "\n";

    // === Частина 2: char[] можна змінити, const char* — ні ===
    std::cout << "\n=== Модифікація ===\n";
    char mutable_str[] = "World";
    mutable_str[0] = 'H'; // Дозволено!
    std::cout << "mutable_str після zміни: " << mutable_str << "\n";

    const char *readonly_ptr = "World";
    std::cout << "readonly_ptr вказує на: " << readonly_ptr << "\n";
    readonly_ptr = "Changed pointer"; // Переключення вказівника — дозволено
    std::cout << "readonly_ptr після переключення: " << readonly_ptr << "\n";
    // readonly_ptr[0] = 'h';  // ← розкоментуйте і побачите, що станеться

    return 0;
}

// Відповіді на питання


// 1. sizeof(s4) повертає розмір самого вказівника (адреси в пам'яті), а не рядка, на який він вказує.
// 2. sizeof(s1) враховує прихований нуль-символ '\0' в кінці. strlen(s1) рахує лише символи до '\0'.
// 3. У байтах s2[5] лежить '\0' (кінець рядка), а в s2[6]...s2[19] містяться інші нулі (0), якими компілятор заповнив масив.
// 4. Буде краш, бо вказівник веде на "рядок-літерал" у захищену пам'ять (тільки для читання), яку не можна змінювати.


