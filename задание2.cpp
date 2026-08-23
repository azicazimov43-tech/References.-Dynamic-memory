#include <iostream>
using namespace std;

bool contains(int* arr, int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return true;
        }
    }

    return false;
}

int main() {
    int M, N;

    cout << "Введіть розмір масиву A: ";
    cin >> M;

    cout << "Введіть розмір масиву B: ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "\nВведіть елементи масиву A:\n";

    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    cout << "\nВведіть елементи масиву B:\n";

    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    int maxSize = (M < N) ? M : N;

    int* C = new int[maxSize];

    int CSize = 0;

    for (int i = 0; i < M; i++) {

        if (contains(B, N, A[i])) {

            if (!contains(C, CSize, A[i])) {
                C[CSize] = A[i];
                CSize++;
            }
        }
    }

    cout << "\nСпільні елементи без повторень:\n";

    if (CSize == 0) {
        cout << "Спільних елементів немає.";
    }
    else {
        for (int i = 0; i < CSize; i++) {
            cout << C[i] << " ";
        }
    }

    cout << endl;

    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}