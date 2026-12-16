#include <iostream>

using namespace std;

// Задание 1
void task1() {
    int M, N;
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;
    int* A = new int[M];
    int* B = new int[N];
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    int* C = new int[M + N];
    for (int i = 0; i < M; i++) {
        C[i] = A[i];
    }
    for (int i = 0; i < N; i++) {
        C[M + i] = B[i];
    }
    cout << "Третий массив: ";
    for (int i = 0; i < M + N; i++) {
        cout << C[i] << " ";
    }
    cout << endl;
    delete[] A;
    delete[] B;
    delete[] C;
}

// Задание 2
void task2() {
    int M, N;
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;
    int* A = new int[M];
    int* B = new int[N];
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    int* temp = new int[M];
    int k = 0;
    for (int i = 0; i < M; i++) {
        int inB = 0;
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                inB = 1;
            }
        }
        if (inB == 1) {
            int dup = 0;
            for (int j = 0; j < k; j++) {
                if (temp[j] == A[i]) {
                    dup = 1;
                }
            }
            if (dup == 0) {
                temp[k] = A[i];
                k++;
            }
        }
    }
    int* C = new int[k];
    for (int i = 0; i < k; i++) {
        C[i] = temp[i];
    }
    cout << "Общие элементы: ";
    for (int i = 0; i < k; i++) {
        cout << C[i] << " ";
    }
    cout << endl;
    delete[] A;
    delete[] B;
    delete[] temp;
    delete[] C;
}

// Задание 3
void task3() {
    int M;
    cout << "M = ";
    cin >> M;
    int* A = new int[M];
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    int choice;
    cout << "1 - удалить четные\n2 - удалить нечетные\nВыбор: ";
    cin >> choice;
    int k = 0;
    for (int i = 0; i < M; i++) {
        if (choice == 1 && A[i] % 2 != 0) {
            A[k] = A[i];
            k++;
        }
        if (choice == 2 && A[i] % 2 == 0) {
            A[k] = A[i];
            k++;
        }
    }
    cout << "Результат: ";
    for (int i = 0; i < k; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
    delete[] A;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int n;
    cout << "1 - Задание 1\n2 - Задание 2\n3 - Задание 3\nВыбор: ";
    cin >> n;
    switch (n) {
    case 1:
		task1(); // Задание 1
        break;
    case 2:
		task2(); // Задание 2
        break;
    case 3:
		task3(); // Задание 3
        break;
    default:
        cout << "Неверный выбор" << endl;
    }
    return 0;
}