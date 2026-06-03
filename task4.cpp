// Завдання 4

#include <iostream>
#include <cstring>
#include <cctype>

int my_strlen(const char *s) {
    int count = 0;
    while (*s) {
        count++;
        s++;
    }
    return count;
}

void my_strcpy(char *dst, const char *src, int dst_size) {
    int i = 0;
    while (i < dst_size - 1 && src[i] != '\0') {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
}


int my_strcmp(const char *a, const char *b) {
    int i = 0;
    while (a[i] != '\0' && a[i] == b[i]) {
        i++;
    }
    return a[i] - b[i];
}

void my_toupper(char *s) {
    int i = 0;
    while (s[i] != '\0') {
        if (s[i] >= 'a' && s[i] <= 'z') {
            s[i] -= ('a' - 'A'); // або просто -= 32;
        }
        i++;
    }
}

int main() {
    // Тест my_strlen
    std::cout << "=== my_strlen ===\n";
    std::cout << "my_strlen(\"Hello\")  = " << my_strlen("Hello") << "\n";
    std::cout << "strlen(\"Hello\")     = " << std::strlen("Hello") << "\n";

    // Тест my_strcpy
    std::cout << "\n=== my_strcpy ===\n";
    char buf[6];
    my_strcpy(buf, "Hello, World!", sizeof(buf));
    std::cout << "Скопійовано у buf[6]: \"" << buf << "\"\n"; // "Hello"

    // Тест my_strcmp
    std::cout << "\n=== my_strcmp ===\n";
    std::cout << "my_strcmp(\"abc\", \"abc\") = " << my_strcmp("abc", "abc") << "\n"; // 0
    std::cout << "my_strcmp(\"abc\", \"abd\") = " << my_strcmp("abc", "abd") << "\n"; // < 0
    std::cout << "my_strcmp(\"abd\", \"abc\") = " << my_strcmp("abd", "abc") << "\n"; // > 0

    // Тест my_toupper
    std::cout << "\n=== my_toupper ===\n";
    char word[] = "hello, world!";
    my_toupper(word);
    std::cout << "Після my_toupper: " << word << "\n"; // "HELLO, WORLD!"

    return 0;
}


// Результат цих строчок кода виглядає так:
// === my_strlen ===
// my_strlen("Hello") = 5
// strlen("Hello")    = 5
//
// === my_strcpy ===
// Скопійовано у buf[6]: "Hello"
//
// === my_strcmp ===
// my_strcmp("abc", "abc") = 0
// my_strcmp("abc", "abd") = -1
// my_strcmp("abd", "abc") = 1
//
// === my_toupper ===
// Після my_toupper: HELLO, WORLD!


// Відповіді на питання:


// 1. dst_size потрібен для безпеки, щоб не вийти за межі масиву (buffer overflow). Без нього програма може затерти інші дані або впасти.
// 2. my_strlen перебирає символи по одному до '\0' (довжина залежить від рядка), тому O(N). sizeof працює за O(1), бо знає статичний розмір масиву ще при компіляції.
// 3. Повертає від'ємне число (-32). Результат не нульовий, бо велика 'A' (65) та мала 'a' (97) мають різні ASCII-коди.
