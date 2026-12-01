#include <iostream>

using namespace std;

// Задание 1 Возведение числа в степень
void Power(double base, int exp) {
    double result = 1;
    int e = exp;
    if (e < 0) {
        e = -e;
    }
    for (int i = 0; i < e; i++) {
        result *= base;
    }
    if (exp < 0) {
        result = 1 / result;
    }
    cout << base << "^" << exp << " = " << result << endl;
}

// Задание 2 Сумма чисел в диапазоне
void SumRange(int a, int b) {
    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }
    int sum = 0;
    for (int i = a; i <= b; i++) {
        sum += i;
    }
    cout << "Сумма чисел от " << a << " до " << b << " = " << sum << endl;
}

// Задание 3 Вывод совершенных чисел в диапазоне
void PerfectNumbers(int a, int b) {
    if (a > b) {
        int t = a;
        a = b;
        b = t;
    }
    cout << "Совершенные числа в диапазоне " << a << " - " << b << ": ";
    bool found = false;
    for (int n = a; n <= b; n++) {
        if (n <= 1) {
            continue;
        }
        int sum = 0;
        for (int d = 1; d <= n / 2; d++) {
            if (n % d == 0) {
                sum += d;
            }
        }
        if (sum == n) {
            cout << n << " ";
            found = true;
        }
    }
    if (!found) cout << "нет";
    cout << endl;
}

// Задание 4 Вывод карты по номеру масти и рангу
void PrintCard(int rank, int suit) {
    switch (rank) {
    case 1:  cout << "Туз";     break;
    case 11: cout << "Валет";   break;
    case 12: cout << "Дама";    break;
    case 13: cout << "Король";  break;
    default: cout << rank;
    }
    cout << " ";
    switch (suit) {
    case 1: cout << "Пики";   break;
    case 2: cout << "Черви";  break;
    case 3: cout << "Бубны";  break;
    case 4: cout << "Трефы";  break;
    default: cout << "?";
    }
    cout << endl;
}

// Задание 5 Определение счастливого шестизначного числа
void HappyNumber(int num) {
    if (num < 100000 || num > 999999) {
        cout << num << " - не шестизначное число" << endl;
        return;
    }
    int d1 = num / 100000 % 10;
    int d2 = num / 10000 % 10;
    int d3 = num / 1000 % 10;
    int d4 = num / 100 % 10;
    int d5 = num / 10 % 10;
    int d6 = num % 10;
    if (d1 + d2 + d3 == d4 + d5 + d6) {
        cout << num << " - счастливое" << endl;
    }
    else {
        cout << num << " - не счастливое" << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    Power(2, 10);
    cout << endl; // Задание 1

    SumRange(1, 10);
    cout << endl; // Задание 2

    PerfectNumbers(1, 1000);
	cout << endl; // Задание 3

    PrintCard(1, 1);
	cout << endl; // Задание 4

	HappyNumber(123321); // Задание 5
    return 0;
}