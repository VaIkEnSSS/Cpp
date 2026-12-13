#include <iostream>
#include <stdlib.h>
#include <time.h>

using namespace std;

// Задание 1: Сумма и произведение массива через указатели
void summComp(int* arr, int size, int* summ, int* comp) {
	for (int i = 0; i < size; i++) {
		*summ += arr[i];
		*comp *= arr[i];
	}
}

// Задание 2: Количество отрицательных, положительных и нулевых элементов
void numberOfElements(int* arr, int size, int* neg, int* pos, int* zero) {
	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			*neg += 1;
		}
		else if (arr[i] > 0) {
			*pos += 1;
		}
		else {
			*zero += 1;
		}
	}
}

// Задание 3: Поиск фрагмента B в массиве A
void findSubarray(int* A, int sizeA, int* B, int sizeB, int** result) {
	*result = 0;
	if (sizeB > sizeA) {
		return;
	}
	for (int i = 0; i <= sizeA - sizeB; i++) {
		bool ok = true;
		for (int j = 0; j < sizeB; j++) {
			if (A[i + j] != B[j]) {
				ok = false;
				break;
			}
		}
		if (ok) {
			*result = &A[i];
			return;
		}
	}
}

// Задание 4: Удаление всех отрицательных чисел
void removeNegative(int** arr, int size, int* newSize) {
	int count = 0;
	for (int i = 0; i < size; i++) {
		if ((*arr)[i] >= 0) {
			count++;
		}
	}
	int* newArr = new int[count + 1];
	int k = 0;
	for (int i = 0; i < size; i++) {
		if ((*arr)[i] >= 0) {
			newArr[k] = (*arr)[i];
			k++;
		}
	}
	delete[] * arr;
	*arr = newArr;
	*newSize = count;
}

// Задание 5: Добавление блока в конец массива
void addBlockToEnd(int** arr, int size, int* block, int blockSize, int* newSize) {
	*newSize = size + blockSize;
	int* newArr = new int[*newSize + 1];
	for (int i = 0; i < size; i++) {
		newArr[i] = (*arr)[i];
	}
	for (int i = 0; i < blockSize; i++) {
		newArr[size + i] = block[i];
	}
	delete[] * arr;
	*arr = newArr;
}

// Задание 6: Вставка блока с произвольного индекса
void insertBlock(int** arr, int size, int index, int* block, int blockSize, int* newSize) {
	if (index < 0) index = 0;
	if (index > size) index = size;
	*newSize = size + blockSize;
	int* newArr = new int[*newSize + 1];
	for (int i = 0; i < index; i++) {
		newArr[i] = (*arr)[i];
	}
	for (int i = 0; i < blockSize; i++) {
		newArr[index + i] = block[i];
	}
	for (int i = index; i < size; i++) {
		newArr[i + blockSize] = (*arr)[i];
	}
	delete[] * arr;
	*arr = newArr;
}

// Задание 7: Удаление блока с произвольного индекса
void removeBlock(int** arr, int size, int index, int count, int* newSize) {
	if (index < 0) index = 0;
	if (index > size) index = size;
	if (count < 0) count = 0;
	if (index + count > size) count = size - index;
	*newSize = size - count;
	int* newArr = new int[*newSize + 1];
	for (int i = 0; i < index; i++) {
		newArr[i] = (*arr)[i];
	}
	for (int i = index + count; i < size; i++) {
		newArr[i - count] = (*arr)[i];
	}
	delete[] * arr;
	*arr = newArr;
}

void printArray(int* arr, int size) {
	for (int i = 0; i < size; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

int main() {
	setlocale(LC_ALL, "Russian");
	srand(time(NULL));

	// Задание 1
	const int size = 10;
	int arr1[size];
	for (int i = 0; i < size; i++) {
		arr1[i] = rand() % 10;
	}
	int summ = 0;
	int comp = 1;
	summComp(arr1, size, &summ, &comp);
	cout << "Сумма: " << summ << endl;
	cout << "Произведение: " << comp << endl;
	cout << endl;

	// Задание 2
	int arr2[size];
	for (int i = 0; i < size; i++) {
		arr2[i] = rand() % 20 - 10;
	}
	int neg = 0;
	int pos = 0;
	int zer = 0;
	numberOfElements(arr2, size, &neg, &pos, &zer);
	cout << "Отрицательные: " << neg << endl;
	cout << "Положительные: " << pos << endl;
	cout << "Нулевые: " << zer << endl;
	cout << endl;

	// Задание 3
	const int sizeA = 10;
	const int sizeB = 3;
	int A[sizeA] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	int B[sizeB] = { 4, 5, 6 };
	int* found = 0;
	findSubarray(A, sizeA, B, sizeB, &found);
	if (found != 0) {
		cout << "Фрагмент найден с индекса: " << (found - A) << endl;
	}
	else {
		cout << "Фрагмент не найден" << endl;
	}
	cout << endl;

	// Задание 4
	const int n4 = 10;
	int* dyn = new int[n4];
	for (int i = 0; i < n4; i++) {
		dyn[i] = rand() % 20 - 10;
	}
	cout << "Исходный массив: ";
	printArray(dyn, n4);
	int newN4 = 0;
	removeNegative(&dyn, n4, &newN4);
	cout << "После удаления отрицательных: ";
	printArray(dyn, newN4);
	delete[] dyn;
	cout << endl;

	// Задание 5
	const int n5 = 5;
	const int block5Size = 3;
	int* arr5 = new int[n5];
	for (int i = 0; i < n5; i++) {
		arr5[i] = i + 1;
	}
	int block5[block5Size] = { 6, 7, 8 };
	int newN5 = 0;
	addBlockToEnd(&arr5, n5, block5, block5Size, &newN5);
	cout << "После добавления в конец: ";
	printArray(arr5, newN5);
	delete[] arr5;
	cout << endl;

	// Задание 6
	const int n6 = 5;
	const int block6Size = 2;
	int* arr6 = new int[n6];
	for (int i = 0; i < n6; i++) {
		arr6[i] = i + 1;
	}
	int block6[block6Size] = { 10, 20 };
	int newN6 = 0;
	insertBlock(&arr6, n6, 2, block6, block6Size, &newN6);
	cout << "После вставки с индекса 2: ";
	printArray(arr6, newN6);
	delete[] arr6;
	cout << endl;

	// Задание 7
	const int n7 = 8;
	int* arr7 = new int[n7];
	for (int i = 0; i < n7; i++) {
		arr7[i] = i + 1;
	}
	int newN7 = 0;
	removeBlock(&arr7, n7, 2, 3, &newN7);
	cout << "После удаления 3 элементов с индекса 2: ";
	printArray(arr7, newN7);
	delete[] arr7;

	return 0;
}