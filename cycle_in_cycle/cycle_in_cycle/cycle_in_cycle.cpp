#include <iostream>

using namespace std;

// Задание 1
void task1() {
    int A = 10;
    int B = 15;
    for (int i = A; i <= B; i++) {
        int count = 0;
        cout << "Делители для числа " << i << " — ";
        for (int j = 1; j <= i; j++) {
            if (i % j == 0) {
                cout << j << " ";
                count++;
            }
        }
        cout << "(количество: " << count << ")" << endl;
    }
    cout << endl;
}

// Задание 2
void task2() {
    cout << "Простые числа от 2 до 1000:" << endl;
    for (int i = 2; i <= 1000; i++) {
        bool isPrime = true;
        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << i << " ";
        }
    }
    cout << endl << endl;
}

// Задание 3
void task3() {
    int n;
    do {
        cout << "Введите положительное нечетное число (размер фигуры): ";
        cin >> n;
    } 
    while (n <= 0 || n % 2 == 0);
    int mid = (n + 1) / 2;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j || i + j == n + 1 || i == mid || j == mid) {
                cout << "* ";
            }
            else {
                cout << "  ";
            }
        }
        cout << endl;
    }
    cout << endl;
}

// Задание 4
void task4() {
    int count = 0;
    cout << "Все возможные комбинации цифр:" << endl;
    for (int i = 0; i <= 9; i++) {
        for (int j = 0; j <= 9; j++) {
            for (int k = 0; k <= 9; k++) {
                if (i != j && i != k && j != k) {
                    cout << i << j << k << " ";
                    count++;
                }
            }
        }
    }
    cout << endl;
    int totalSeconds = count * 3;
    cout << "Всего комбинаций: " << count << endl;
    cout << "Время в худшем случае: " << totalSeconds << " сек. "
        << "(это " << totalSeconds / 60 << " мин.)" << endl << endl;
}

// Задание 5
void task5() {
    double totalQuarter = 0;
    for (int i = 1; i <= 12; i++) {
        double march, april, may;
        cout << "Сотрудник " << i << ". Введите зарплату за Март, Апрель, Май: ";
        cin >> march >> april >> may;
        double employeeQuarter = march + april + may;
        cout << "Выплата за квартал для сотрудника " << i << ": " << employeeQuarter << endl;
        totalQuarter = totalQuarter + employeeQuarter;
    }
    cout << "Общая выплата по всем сотрудникам за квартал: " << totalQuarter << endl;
}

int main() {
	setlocale(LC_ALL, "Russian");
    task1();
    task2();
    task3();
    task4();
    task5();
    return 0;
}