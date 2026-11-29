#include <iostream>

using namespace std;

// Задание 1
void task1(int arrayData[], int arraySize) {
    int sumPositive = 0;
    int countNegative = 0;
    int maxElement = arrayData[0];
    int maxIndex = 0;
    for (int i = 0; i < arraySize; i++) {
        if (arrayData[i] > 0) {
            sumPositive += arrayData[i];
        }
        else if (arrayData[i] < 0) {
            countNegative++;
        }
        if (arrayData[i] > maxElement) {
            maxElement = arrayData[i];
            maxIndex = i;
        }
    }
    cout << "Сумма положительных элементов: " << sumPositive << endl;
    cout << "Количество отрицательных элементов: " << countNegative << endl;
    cout << "Максимальный элемент: " << maxElement << " индекс: " << maxIndex << endl << endl;
}

// Задание 2
void task2(int arrayData[], int arraySize, int shiftAmount) {
    int shiftedArray[100];
    if (arraySize > 0) {
        shiftAmount = shiftAmount % arraySize;
    }
    for (int i = 0; i < arraySize; i++) {
        int newIndex = (i + shiftAmount) % arraySize;
        shiftedArray[newIndex] = arrayData[i];
    }
    cout << "Исходный массив: ";
    for (int i = 0; i < arraySize; i++) cout << arrayData[i] << " ";
    cout << endl;
    cout << "Массив после сдвига вправо на " << shiftAmount << " позиций: ";
    for (int i = 0; i < arraySize; i++) {
        cout << shiftedArray[i] << " ";
    }
    cout << endl << endl;
}

// Задание 3
void task3(int matrixData[10][10], int numberOfRows, int numberOfCols) {
    int totalZeros = 0;
    int maxRowSum = 0;
    int maxRowIndex = 0;
    for (int i = 0; i < numberOfRows; i++) {
        int currentRowSum = 0;
        for (int j = 0; j < numberOfCols; j++) {
            currentRowSum += matrixData[i][j];
            if (matrixData[i][j] == 0) {
                totalZeros++;
            }
        }
        cout << "Сумма строки " << i + 1 << ": " << currentRowSum << endl;
        if (i == 0) {
            maxRowSum = currentRowSum;
            maxRowIndex = 0;
        }
        else if (currentRowSum > maxRowSum) {
            maxRowSum = currentRowSum;
            maxRowIndex = i;
        }
    }
    cout << "Строка с максимальной суммой: " << maxRowIndex + 1 << " сумма: " << maxRowSum << endl;
    cout << "Общее количество нулей в матрице: " << totalZeros << endl << endl;
}

// Задание 4
void task4(int matrixData[10][10], int matrixSize) {
    int newMatrixData[10][10];
    int mainDiagSum = 0;
    for (int i = 0; i < matrixSize; i++) {
        for (int j = 0; j < matrixSize; j++) {
            newMatrixData[i][j] = matrixData[i][j];
        }
    }
    for (int i = 0; i < matrixSize; i++) {
        mainDiagSum += matrixData[i][i];
        newMatrixData[i][i] = newMatrixData[i][i] * 2;
        int colIndex = matrixSize - 1 - i;
        newMatrixData[i][colIndex] = newMatrixData[i][colIndex] + 10;
    }
    cout << "Новая матрица:" << endl;
    for (int i = 0; i < matrixSize; i++) {
        for (int j = 0; j < matrixSize; j++) {
            cout << newMatrixData[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "Сумма элементов главной диагонали исходной матрицы: " << mainDiagSum << endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int inputArray1[5] = { 4, -2, 7, -5, 0 };
    int size1 = 5;
    task1(inputArray1, size1); // Задание 1
    int inputArray2[5] = { 1, 2, 3, 4, 5 };
    int size2 = 5;
    int shiftK = 2;
    task2(inputArray2, size2, shiftK); // Задание 2
    int inputMatrix1[10][10] = {
        {1, 2, 0},
        {4, 5, 6},
        {7, 0, 9}
    };
    int rows = 3;
    int cols = 3;
    task3(inputMatrix1, rows, cols); // Задание 3
    int inputMatrix2[10][10] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int matrixSize = 3;
    task4(inputMatrix2, matrixSize); // Задание 4
    return 0;
}