#include <iostream>
using namespace std;

const int maximum = 100;

// Задание 1
void task1(char(&s)[maximum]) {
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
    cout << "Занято: " << len << endl;
    cout << "Свободно: " << maximum - len << endl;
}

// Задание 2
void task2(char(&s)[maximum], char(&res)[maximum]) {
    int m, n;
    cin >> m >> n;
    char c;
    while (cin.get(c) && c != '\n');
    cout << "Введите строку: ";
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    int k = 0;
    for (int j = m - 1; j < n && s[j] != '\0'; j++) {
        res[k] = s[j];
        k++;
    }
    res[k] = '\0';
    cout << "Отрезок: " << res << endl;
}

// Задание 3
void task3(char(&s)[maximum]) {
    int m, n;
    cin >> m >> n;
    char c;
    while (cin.get(c) && c != '\n');
    cout << "Введите строку: ";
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
    int count = n - m + 1;
    for (int j = m - 1; j + count < len; j++) {
        s[j] = s[j + count];
    }
    s[len - count] = '\0';
    cout << "Строка после удаления: " << s << endl;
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
    char sym;
    cout << "Введите символ: ";
    cin >> sym;
    while (cin.get(c) && c != '\n');
    int found = 0;
    for (int j = 0; s[j] != '\0'; j++) {
        if (s[j] == sym) {
            cout << j + 1 << " ";
            found = 1;
        }
    }
    if (found == 0) {
        cout << "Совпадений нет";
    }
    cout << endl;
}

// Задание 5
void task5(char(&s)[maximum]) {
    char c;
    int i = 0;
    while (cin.get(c) && c != '\n' && i < maximum - 1) {
        s[i] = c;
        i++;
    }
    s[i] = '\0';
    char sym;
    cout << "Введите символ: ";
    cin >> sym;
    while (cin.get(c) && c != '\n');
    int last = 0;
    for (int j = 0; s[j] != '\0'; j++) {
        if (s[j] == sym) {
            last = j + 1;
        }
    }
    if (last == 0) {
        cout << "Совпадений нет" << endl;
    }
    else {
        cout << "Номер последнего совпадения: " << last << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    char s[maximum];
    char res[maximum];
    task1(s); // Задание 1
    task2(s, res); // Задание 2
    task3(s); // Задание 3
    task4(s); // Задание 4
    task5(s); // Задание 5
    return 0;
}