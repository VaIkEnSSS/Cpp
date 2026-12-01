#include <iostream>
#include <math.h>

using namespace std;

// Задание 1 Написать шаблонную функцию которая находит среднее арифметическое элементов массива
template <typename T>
void medArif(T a[], int size) {
    double summ = 0;
    for (int i = 0; i < size; i++) {
        summ += a[i];
    }
    cout << "Среднее арифметическое: " << summ / size << endl;
}

// Задание 2 Написать перегруженные функции которые находят корни линейного и квадратного уравнения
template <typename T>
void roots(T a, T b) {
    if (a == 0) {
        cout << "Линейное: корней нет (a = 0)" << endl;
    }
    else {
        cout << "Линейное: x = " << -b / a << endl;
    }
}

template <typename T>
void roots(T a, T b, T c) {
    if (a == 0) {
        if (b == 0) {
            cout << "Квадратное: корней нет" << endl;
        }
        else {
            cout << "Квадратное: x = " << -c / b << endl;
        }
        return;
    }
    T d = b * b - 4 * a * c;
    if (d < 0) {
        cout << "Квадратное: корней нет" << endl;
    }
    else if (d == 0) {
        cout << "Квадратное: x = " << -b / (2 * a) << endl;
    }
    else {
        cout << "Квадратное: x1 = " << (-b + sqrt(d)) / (2 * a) << ", x2 = " << (-b - sqrt(d)) / (2 * a) << endl;
    }
}

// Задание 3 Написать функцию которая округляет число до заданного количества знаков после запятой
void roundNumber(double num, int digits) {
    double p = 1;
    for (int i = 0; i < digits; i++) {
        p *= 10;
    }
    double r;
    if (num >= 0) {
        r = (long long)(num * p + 0.5) / p;
    }
    else {
        r = (long long)(num * p - 0.5) / p;
    }
    cout << num << " = " << r << endl;
}

// Задание 4 Написать шаблонные функции которые находят максимальное значение в одномерном двумерном и трёхмерном массиве
template <typename T>
void max1D(T a[], int size) {
    T m = a[0];
    for (int i = 1; i < size; i++) {
        if (a[i] > m) {
            m = a[i];
        }
    }   
    cout << "max 1D = " << m << endl;
}

template <typename T>
void max2D(T a[][3], int rows) {
    T m = a[0][0];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            if (a[i][j] > m) {
                m = a[i][j];
            }
        }
    }
    cout << "max 2D = " << m << endl;
}

template <typename T>
void max3D(T a[][3][3], int n) {
    T m = a[0][0][0];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                if (a[i][j][k] > m) {
                    m = a[i][j][k];
                }
            }
        }
    }
    cout << "max 3D = " << m << endl;
}


// Задание 5 Написать перегруженные функции которые находят максимальное из двух и трёх чисел
void MaxElem(int a, int b) {
    if (a > b) {
        cout << a << " - максимальное число" << endl;
    }
    else {
        cout << b << " - максимальное число" << endl;
    }
}

void MaxElem(int a, int b, int c) {
    if (a >= b && a >= c) {
        cout << a << " - максимальное число" << endl;
    }
    else if (b >= a && b >= c) {
        cout << b << " - максимальное число" << endl;
    }
    else {
        cout << c << " - максимальное число" << endl;
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    
    const int size = 10;
    int arr[size] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    medArif(arr, size);
    cout << endl;                                       // Задание 1
    
    roots(2.0, -4.0);
    roots(1.0, -5.0, 6.0);
    cout << endl;                                       // Задание 2
    
    roundNumber(3.14159, 2);
    roundNumber(-2.567, 1);
    cout << endl;                                       // Задание 3

    max1D(arr, size);
    int a2[2][3] = { {1, 2, 3}, {4, 9, 6} };
    max2D(a2, 2);
    int a3[2][3][3] = {
        { {1,  2,  3},  {4,  5,  6},  {7,  8,  9}  },
        { {10, 11, 12}, {13, 14, 15}, {16, 17, 18} }
    };
    max3D(a3, 2);
    cout << endl;                                       // Задание 4

    MaxElem(40, 50);
    MaxElem(10, 25, 15);                                // Задание 5

    return 0;
}