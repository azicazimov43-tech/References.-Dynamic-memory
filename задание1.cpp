#include <iostream>
using namespace std;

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

    int* C = new int[M + N];

    for (int i = 0; i < M; i++) {
        C[i] = A[i];
    }

    for (int i = 0; i < N; i++) {
        C[M + i] = B[i];
    }

    cout << "\nМасив C (елементи A і B):\n";

    for (int i = 0; i < M + N; i++) {
        cout << C[i] << " ";
    }

    cout << endl;

    delete[] A;
    delete[] B;
    delete[] C;

    return 0;
}