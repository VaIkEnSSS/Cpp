#include <iostream>

using namespace std;

// Задание 1
void MaxMin(int arr[]) {
	int max = arr[0];
	int maxIndex = 0;
	int min = arr[0];
	int minIndex = 0;
	for (int i = 1; i < 10; i++) {
		if (arr[i] > max) {
			max = arr[i];
			maxIndex = i;
		}
		if (arr[i] < min) {
			min = arr[i];
			minIndex = i;
		}
	}
	cout << "Максимум: " << max << " с индексом " << maxIndex << ", Минимум: " << min << " с индексом " << minIndex << endl;
}

// Задание 2
void ReverseArray(int arr[], int size) {
	for (int i = 0; i < size / 2; ++i) {
		int temp = arr[i];
		arr[i] = arr[size - 1 - i];
		arr[size - 1 - i] = temp;
	}
	cout << "Развернутый массив: ";
	for (int i = 0; i < size; ++i) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

void CountPrimes(int arr[]) {
	int count = 0;
	for (int i = 0; i < 10; ++i) {
		int n = arr[i];
		int prime = 1;
		if (n < 2) {
			prime = 0;
		}
		else {
			for (int j = 2; j * j <= n; j++) {
				if (n % j == 0) {
					prime = 0;
					break;
				}
			}
		}
		if (prime == 1) {
			count = count + 1;
		}
	}
	cout << "Количество простых чисел: " << count << std::endl;
}

int main() {
	setlocale(LC_ALL, "Russian");
	const int size = 10;
	int arr[size] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
	MaxMin(arr); // Задание 1
	ReverseArray(arr, size); // Задание 2
	CountPrimes(arr); // Задание 3
	return 0;
}