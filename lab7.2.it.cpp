// Lab_7_2_1.cpp
// <Пелещишин Катерина>
// Лабораторна робота №7.2.1
// Опрацювання багатовимірних масивів ітераційним способом
// Завдання: максимальні елементи рядків розмістити на головній діагоналі
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

// створення матриці
void Create(int** a, const int n, const int Low, const int High) {
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}

// виведення матриці
void Print(int** a, const int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << setw(5) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

// перестановка максимальних елементів на головну діагональ
void MoveMaxToDiagonal(int** a, const int n) {
    for (int i = 0; i < n; i++) {
        int maxIndex = 0;             // індекс максимального елемента в рядку
        for (int j = 1; j < n; j++)
            if (a[i][j] > a[i][maxIndex])
                maxIndex = j;

        // обмін максимального елемента з діагональним
        int temp = a[i][i];
        a[i][i] = a[i][maxIndex];
        a[i][maxIndex] = temp;
    }
}

int main() {
    srand((unsigned)time(NULL));

    int n;
    cout << "Enter matrix size (n): ";
    cin >> n;
    cout << endl;

    int Low = -9, High = 9;

    int** a = new int* [n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];

    cout << "Initial matrix:" << endl;
    Create(a, n, Low, High);
    Print(a, n);

    MoveMaxToDiagonal(a, n);

    cout << "Modified matrix:" << endl;
    Print(a, n);

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}