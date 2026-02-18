#include <iostream>
using namespace std;

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << ' ';
    }
    cout << '\n';
}

void fillArray(int* arr, int size, int min = -10, int max = 10) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % (max - min + 1) + min;
    }
}

int getCountPositive(int* arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) count++;
    }
    return count;
}

int getCountNegative(int* arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < 0) count++;
    }
    return count;
}

void fillPositive(int* arr, int size, int* new_arr) {
    for (int i = 0, k = 0; i < size; i++) {
        if (arr[i] > 0) {
            new_arr[k++] = arr[i];
        }
    }
}

void fillNegative(int* arr, int size, int* new_arr) {
    for (int i = 0, k = 0; i < size; i++) {
        if (arr[i] < 0) {
            new_arr[k++] = arr[i];
        }
    }
}

int main() {
    srand(time(0));
    int size;
    cout << "Enter size: ";
    cin >> size;

    int* arr = new int[size];
    fillArray(arr, size);

    cout << "Original array: ";
    printArray(arr, size);

    int countPos = getCountPositive(arr, size);
    int countNeg = getCountNegative(arr, size);

    if (countPos > 0) {
        int* positives = new int[countPos];
        fillPositive(arr, size, positives);
        cout << "Positive elements: ";
        printArray(positives, countPos);
        delete[] positives;
    }

    if (countNeg > 0) {
        int* negatives = new int[countNeg];
        fillNegative(arr, size, negatives);
        cout << "Negative elements: ";
        printArray(negatives, countNeg);
        delete[] negatives;
    }

    delete[] arr;
    return 0;
}
