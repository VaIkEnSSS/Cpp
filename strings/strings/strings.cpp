#include <iostream>

using namespace std;

const int maximum = 256;

// Задание 1
void task1(char(&s)[maximum]) {
    char c;
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    for (int j = 0; s[j] != '\0'; j++) {
        if (s[j] == ' ') {
            s[j] = '\t';
        }
    }
    cout << "Результат: " << s << endl;
}

// Задание 2
void task2(char(&s)[maximum]) {
    char c;
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    int letters = 0, digits = 0, other = 0;
    for (int j = 0; s[j] != '\0'; j++) {
        if ((s[j] >= 'a' && s[j] <= 'z') || (s[j] >= 'A' && s[j] <= 'Z') ||
            (s[j] >= 'а' && s[j] <= 'я') || (s[j] >= 'А' && s[j] <= 'Я')) {
            letters++;
        }
        else if (s[j] >= '0' && s[j] <= '9') {
            digits++;
        }
        else {
            other++;
        }
    }
    cout << "Букв: " << letters << endl;
    cout << "Цифр: " << digits << endl;
    cout << "Остальных: " << other << endl;
}

// Задание 3
void task3(char(&s)[maximum]) {
    char c;
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    int words = 0;
    int inWord = 0;
    for (int j = 0; s[j] != '\0'; j++) {
        if (s[j] != ' ') {
            if (inWord == 0) {
                words++;
                inWord = 1;
            }
        }
        else {
            inWord = 0;
        }
    }
    cout << "Количество слов: " << words << endl;
}

// Задание 4
void task4(char(&s)[maximum]) {
    char c;
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    int len = 0;
    while (s[len] != '\0') {
        len++;
    }
    int left = 0;
    int right = len - 1;
    int pal = 1;
    while (left < right) {
        if (s[left] != s[right]) {
            pal = 0;
            break;
        }
        left++;
        right--;
    }
    if (pal == 1) {
        cout << "Строка является палиндромом" << endl;
    }
    else {
        cout << "Строка не является палиндромом" << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    char s[maximum];
    task1(s); // Задание 1 
    task2(s); // Задание 2
    task3(s); // Задание 3
    task4(s); // Задание 4
    return 0;
}