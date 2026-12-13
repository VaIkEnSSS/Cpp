#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

void printArray(int arr[], int size) {
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void sortArray(int arr[], int size, int order = 1) {
	for (int i = 0; i < size - 1; i++) {
		for (int j = 0; j < size - 1 - i; j++) {
			if (order == 1) {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
			else {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
}

void sortBetweenNegatives(int arr[], int size) {
	int leftIndex = -1;
	int rightIndex = -1;
	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			if (leftIndex == -1) {
				leftIndex = i;
			}
			rightIndex = i;
		}
	}
	if (leftIndex != -1 && rightIndex != -1 && (rightIndex - leftIndex) > 1) {
		int start = leftIndex + 1;
		int end = rightIndex - 1;
		int length = end - start + 1;

		for (int i = 0; i < length - 1; i++) {
			for (int j = start; j < end - i; j++) {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
}

void solveTask3(int arr[], int size) {
	for (int i = size - 1; i > 0; i--) {
		int j = rand() % (i + 1);
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
	cout << "Массив после перемешивания: ";
	printArray(arr, size);
	int target = rand() % size + 1;
	int pos = -1;
	for (int i = 0; i < size; i++) {
		if (arr[i] == target) {
			pos = i;
			break;
		}
	}
	cout << "Случайное число для поиска: " << target << endl;
	cout << "Найдено на позиции: " << pos << endl;
	if (pos > 0) {
		for (int i = 0; i < pos - 1; i++) {
			for (int j = 0; j < pos - 1 - i; j++) {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
	if (pos < size - 1 && pos != -1) {
		int start = pos + 1;
		int end = size - 1;
		int length = end - start + 1;

		for (int i = 0; i < length - 1; i++) {
			for (int j = start; j < end - i; j++) {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	}
}

int main() {
	setlocale(LC_ALL, "Russian");
	srand(time(NULL));

	// Задание 1
	const int size1 = 10;
	int arr1[size1] = { 5, 2, 9, 1, 7, 4, 8, 3, 6, 10 };
	cout << "Исходный массив: ";
	printArray(arr1, size1);
	sortArray(arr1, size1);
	cout << "По убыванию: ";
	printArray(arr1, size1);
	sortArray(arr1, size1, 0);
	cout << "По возрастанию: ";
	printArray(arr1, size1);
	cout << endl;

	// Задание 2
	const int size2 = 15;
	int arr2[size2];
	for (int i = 0; i < size2; i++) {
		arr2[i] = rand() % 41 - 20;
	}
	cout << "Исходный массив: ";
	printArray(arr2, size2);
	sortBetweenNegatives(arr2, size2);
	cout << "После сортировки между отрицательными: ";
	printArray(arr2, size2);
	cout << endl;

	// Задание 3
	const int size3 = 20;
	int arr3[size3];
	for (int i = 0; i < size3; i++) {
		arr3[i] = i + 1;
	}
	solveTask3(arr3, size3);
	cout << "Итоговый массив: ";
	printArray(arr3, size3);

	return 0;
}