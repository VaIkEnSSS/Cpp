#include <iostream>

using namespace std;

const int maximum = 10;

// Задание 1
void task1(int(&A)[maximum], int(&B)[maximum], int(&C)[2 * maximum], int& k) {
    int M, N;
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    k = 0;
    for (int i = 0; i < M; i++) {
        int inB = 0;
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                inB = 1;
            }
        }
        int dup = 0;
        for (int j = 0; j < k; j++) {
            if (C[j] == A[i]) {
                dup = 1;
            }
        }
        if (inB == 0 && dup == 0) {
            C[k] = A[i];
            k++;
        }
    }
}

// Задание 2
void task2(int(&A)[maximum], int(&B)[maximum], int(&C)[2 * maximum], int& k) {
    int M, N;
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    k = 0;
    for (int i = 0; i < M; i++) {
        int inB = 0;
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                inB = 1;
            }
        }
        int dup = 0;
        for (int j = 0; j < k; j++) {
            if (C[j] == A[i]) {
                dup = 1;
            }
        }
        if (inB == 0 && dup == 0) {
            C[k] = A[i];
            k++;
        }
    }
    for (int i = 0; i < N; i++) {
        int inA = 0;
        for (int j = 0; j < M; j++) {
            if (B[i] == A[j]) {
                inA = 1;
            }
        }
        int dup = 0;
        for (int j = 0; j < k; j++) {
            if (C[j] == B[i]) {
                dup = 1;
            }
        }
        if (inA == 0 && dup == 0) {
            C[k] = B[i];
            k++;
        }
    }
}

// Задание 3: собрать элементы обоих массивов
void task3(int(&A)[maximum], int(&B)[maximum], int(&C)[2 * maximum], int& k) {
    int M, N;
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;
    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    k = 0;
    for (int i = 0; i < M; i++) {
        C[k] = A[i];
        k++;
    }
    for (int i = 0; i < N; i++) {
        C[k] = B[i];
        k++;
    }
}

// Задание 4: удалить четные или нечетные
void task4(int(&A)[maximum], int& M) {
    cout << "M = ";
    cin >> M;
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
    M = k;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int A[maximum], B[maximum], C[2 * maximum];
    int k = 0, M = 0;
    int n;
    cout << "1 - Задание 1\n2 - Задание 2\n3 - Задание 3\n4 - Задание 4\nВыбор: ";
    cin >> n;
    switch (n) {
    case 1:
        task1(A, B, C, k);
        break;
    case 2:
        task2(A, B, C, k);
        break;
    case 3:
        task3(A, B, C, k);
        break;
    case 4:
        task4(A, M);
        k = M;
        for (int i = 0; i < k; i++) {
            C[i] = A[i];
        }
        break;
    default:
        cout << "Неверный выбор" << endl;
        return 0;
    }
    cout << "Результат: ";
    for (int i = 0; i < k; i++) {
        cout << C[i] << " ";
    }
    cout << endl;
    return 0;
}