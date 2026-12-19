#include <iostream>
#include <vector>
#include <utility>

using namespace std;

// Задача Array3
void solveArray3() {
    int N;
    double A, D;

    cout << "=== Завдання 1: Array3 ===" << endl;
    cout << "Введіть кількість елементів N (> 1): ";
    cin >> N;

    if (N <= 1) {
        cout << "Помилка: N повинно бути більшим за 1." << endl;
        return;
    }

    cout << "Введіть перший член прогресії A: ";
    cin >> A;

    cout << "Введіть різницю прогресії D: ";
    cin >> D;

    vector<double> progression(N);
    for (int i = 0; i < N; ++i) {
        progression[i] = A + i * D;
    }

    cout << "Отриманий масив: ";
    for (int i = 0; i < N; ++i) {
        cout << progression[i] << " ";
    }
    cout << endl << endl;
}

// Задача Array68
void solveArray68() {
    int N;

    cout << "=== Завдання 2: Array68 ===" << endl;
    cout << "Введіть розмір масиву N: ";
    cin >> N;

    if (N <= 0) {
        cout << "Помилка: розмір масиву повинен бути більшим за 0." << endl;
        return;
    }

    vector<double> arr(N);
    cout << "Введіть " << N << " елементів масиву: ";
    for (int i = 0; i < N; ++i) {
        cin >> arr[i];
    }

    int min_idx = 0;
    int max_idx = 0;

    for (int i = 1; i < N; ++i) {
        if (arr[i] < arr[min_idx]) {
            min_idx = i;
        }
        if (arr[i] > arr[max_idx]) {
            max_idx = i;
        }
    }

    swap(arr[min_idx], arr[max_idx]);

    cout << "Масив після обміну: ";
    for (int i = 0; i < N; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Послідовний виклик обох задач
    solveArray3();
    solveArray68();

    return 0;
}
