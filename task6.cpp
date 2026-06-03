// Завдання 6

#include <iostream>
#include <cctype>
#include <cstring>

struct StringStats {
    int letters; // кількість літер (isalpha)
    int digits; // кількість цифр (isdigit)
    int spaces; // кількість пробільних символів (isspace)
    int punctuation; // кількість знаків пунктуації (ispunct)
    int uppercase; // з них: велих літер (isupper)
    int lowercase; // з них: малих літер (islower)
    int total; // загальна кількість символів
};

StringStats analyze(const char *s) {
    StringStats st = {}; // ініціалізація нулями

    for (int i = 0; s[i] != '\0'; ++i) {
        unsigned char ch = (unsigned char) s[i]; // важливо: cast перед <cctype>

        st.total++;
        if (std::isalpha(ch)) st.letters++;
        if (std::isdigit(ch)) st.digits++;
        if (std::isspace(ch)) st.spaces++;
        if (std::ispunct(ch)) st.punctuation++;
        if (std::isupper(ch)) st.uppercase++;
        if (std::islower(ch)) st.lowercase++;
    }
    return st;
}

void printStats(const char *s, const StringStats &st) {
    std::cout << "Рядок: \"" << s << "\"\n";
    std::cout << "Загальна кількість символів: " << st.total << "\n";
    std::cout << "  Літери:     " << st.letters << " (з них великих: "
            << st.uppercase << ", малих: " << st.lowercase << ")\n";
    std::cout << "  Цифри:      " << st.digits << "\n";
    std::cout << "  Пробільні:  " << st.spaces << "\n";
    std::cout << "  Пунктуація: " << st.punctuation << "\n";
}

void normalize(char *s) {
    int read = 0;
    while (s[read] != '\0' && std::isspace((unsigned char) s[read])) {
        read++;
    }
    int write = 0;
    while (s[read] != '\0') {
        if (std::isspace((unsigned char) s[read])) {
            if (write > 0 && s[write - 1] != ' ') {
                s[write++] = ' ';
            }
            read++;
        } else {
            s[write++] = std::tolower((unsigned char) s[read++]);
        }
    }
    if (write > 0 && s[write - 1] == ' ') {
        write--;
    }
    s[write] = '\0';
}

int main() {
    char input[200];
    std::cout << "Введіть рядок для аналізу: ";
    std::cin.getline(input, sizeof(input));

    normalize(input);

    StringStats stats = analyze(input);
    printStats(input, stats);

    std::cout << "\n--- Фіксований приклад ---\n";
    const char *demo = "Hello, World! 123";
    printStats(demo, analyze(demo));

    return 0;
}


// Відповіді на питання


// 1. Приведення до (unsigned char) захищає від від'ємних значень char (для символів > 127). Без нього стандартні функції з <cctype> викличуть undefined behavior або краш.
// 2. Для кириличної літери "А" функція поверне 0 (false). Стандартна isalpha працює лише з ASCII-літерами (A-Z, a-z) та не знає про інші кодування.
// 3. ch == ' ' перевіряє лише звичайний пробіл. isspace додатково перевіряє інші пробільні символи: '\n' (перенос), '\t' (табуляція), '\r', '\v', '\f'.


