#include <iostream>
using namespace std;

void printArray(int* arr, int size) {
    if (size == 0) {
        cout << "Масив порожній.\n";
        return;
    }

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;
}

void removeElements(int*& arr, int& size, bool removeEven) {

    int newSize = 0;

    for (int i = 0; i < size; i++) {

        if (removeEven) {
 
            if (arr[i] % 2 != 0) {
                newSize++;
            }
        }
        else {
            if (arr[i] % 2 == 0) {
                newSize++;
            }
        }
    }

    int* newArr = nullptr;

    if (newSize > 0) {
        newArr = new int[newSize];
    }

    int index = 0;

    for (int i = 0; i < size; i++) {

        if (removeEven) {
            if (arr[i] % 2 != 0) {
                newArr[index] = arr[i];
                index++;
            }
        }
        else {
            if (arr[i] % 2 == 0) {
                newArr[index] = arr[i];
                index++;
            }
        }
    }

    delete[] arr;

    arr = newArr;
    size = newSize;
}

int main() {
    int M;

    cout << "Введіть розмір масиву: ";
    cin >> M;

    int* A = new int[M];

    cout << "Введіть елементи масиву:\n";

    for (int i = 0; i < M; i++) {
        cin >> A[i];
    }

    int choice;

    do {
        cout << "\n===== МЕНЮ =====\n";
        cout << "1. Вивести масив\n";
        cout << "2. Видалити парні елементи\n";
        cout << "3. Видалити непарні елементи\n";
        cout << "4. Вихід\n";
        cout << "Ваш вибір: ";

        cin >> choice;

        switch (choice) {

        case 1:
            cout << "\nМасив:\n";
            printArray(A, M);
            break;

        case 2:
            removeElements(A, M, true);

            cout << "\nПарні елементи видалено.\n";
            cout << "Новий масив:\n";
            printArray(A, M);
            break;

        case 3:
            removeElements(A, M, false);

            cout << "\nНепарні елементи видалено.\n";
            cout << "Новий масив:\n";
            printArray(A, M);
            break;

        case 4:
            cout << "Вихід з програми.\n";
            break;

        default:
            cout << "Неправильний вибір!\n";
        }

    } while (choice != 4);

    delete[] A;

    return 0;
}