#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

// Размерности выносим в глобальную область, чтобы их видели все функции
const int cols = 3;
const int depth = 4;

// Задание 1: Поиск степени числа
int powerNumber(int num, int pow) {
	if (pow == 0) {
		return 1;
	}
	return num * powerNumber(num, pow - 1);
}

// Задание 2: Вывод N звёзд в ряд (изменено на void, так как ничего не возвращает)
void outputStars(int n) {
	if (n == 0) {
		return;
	}
	cout << '*';
	outputStars(n - 1);
}

// Задание 3: Вывод суммы чисел в диапазоне от a до b
int summFromAtoB(int a, int b) {
	if (a == b) {
		return a;
	}
	return a + summFromAtoB(a + 1, b);
}

// Задание 4: рекурсивная сумма 10 элементов начиная с позиции start
int sumOf10(const int arr[], int start, int count) {
	if (count == 0) {
		return 0;
	}
	return arr[start] + sumOf10(arr, start + 1, count - 1);
}

// Задание 4: рекурсивный поиск позиции с минимальной суммой 10 чисел
int findMinSumPos(const int arr[], int pos, int bestPos, int bestSum, int size) {
	if (pos > size - 10) {
		return bestPos;
	}
	int currentSum = sumOf10(arr, pos, 10);
	if (currentSum < bestSum) {
		bestPos = pos;
		bestSum = currentSum;
	}
	return findMinSumPos(arr, pos + 1, bestPos, bestSum, size);
}

// Обёртка для задания 4
int findMinSumPos(const int arr[], int size) {
	return findMinSumPos(arr, 1, 0, sumOf10(arr, 0, 10), size);
}

// Задание 5: максимум в одномерном массиве
int findMax(int arr[], int n) {
	int max = arr[0];
	for (int i = 1; i < n; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}
	return max;
}

// Задание 5: максимум в двумерном массиве
int findMax(int arr[][cols], int rows) {
	int max = arr[0][0];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			if (arr[i][j] > max) {
				max = arr[i][j];
			}
		}
	}
	return max;
}

// Задание 5: максимум в трёхмерном массиве
int findMax(int arr[][cols][depth], int rows) {
	int max = arr[0][0][0];
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			for (int k = 0; k < depth; k++) {
				if (arr[i][j][k] > max) {
					max = arr[i][j][k];
				}
			}
		}
	}
	return max;
}

// Задание 5: максимум из двух целых
int findMax(int a, int b) {
	if (a > b) {
		return a;
	}
	else {
		return b;
	}
}

// Задание 5: максимум из трёх целых
int findMax(int a, int b, int c) {
	return findMax(findMax(a, b), c);
}

int main() {
	setlocale(LC_ALL, "Russian");
	srand((time(NULL)));

	// Задание 1
	cout << powerNumber(2, 3) << endl;

	// Задание 2
	int num;
	cout << "Введите n число: ";
	cin >> num;
	outputStars(num);
	cout << endl;

	// Задание 3
	int a, b;
	cout << "Введите a: ";
	cin >> a;
	cout << "Введите b: ";
	cin >> b;
	cout << "Сумма: " << summFromAtoB(a, b) << endl;

	// Задание 4
	const int arr_size = 100;
	int arr[arr_size];
	for (int i = 0; i < arr_size; i++) {
		arr[i] = rand() % 100;
	}
	int pos = findMinSumPos(arr, arr_size);
	for (int i = 0; i < arr_size; i++) {
		cout << arr[i] << ' ';
	}
	cout << endl;
	cout << "Позиция начала последовательности из 10 чисел с минимальной суммой: " << pos << endl;
	cout << "Сумма: " << sumOf10(arr, pos, 10) << endl;
	cout << "Последовательность: ";
	for (int i = pos; i < pos + 10; i++) {
		cout << arr[i] << ' ';
	}
	cout << endl;

	// Задание 5
	int arr1[5] = { 5, -2, 10, 7, 3 };
	int matrix[2][cols] = {
		{ 1, 2, 3 },
		{ 4, 15, 6 }
	};
	int cube[2][cols][depth] = {
		{
			{ 1, 2, 3, 4 },
			{ 5, 6, 7, 8 },
			{ 9, 10, 11, 12 }
		},
		{
			{ 13, 14, 15, 16 },
			{ 17, 18, 19, 20 },
			{ 21, 22, 23, 24 }
		}
	};

	cout << "Максимум в одномерном массиве: " << findMax(arr1, 5) << endl;
	cout << "Максимум в двумерном массиве: " << findMax(matrix, 2) << endl;
	cout << "Максимум в трёхмерном массиве: " << findMax(cube, 2) << endl;
	cout << "Максимум из двух: " << findMax(10, 25) << endl;
	cout << "Максимум из трёх: " << findMax(10, 25, 7) << endl;
	return 0;
}