#include <iostream>
using namespace std;

int main() {
    int* a = new int(5);
    double* b = new double(2.5);
    float* c = new float(4.0f);

    double product = (*a) * (*b) * (*c);

    cout << "a = " << *a << endl;
    cout << "b = " << *b << endl;
    cout << "c = " << *c << endl;
    cout << "Добуток = " << product << endl;

    delete a;
    delete b;
    delete c;

    return 0;
}



















#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int* createArray(int size) {
    return new int[size];
}

void fillRandom(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void removeLast(int*& arr, int& size) {
    if (size <= 0) return;
    int* newArr = new int[size - 1];
    for (int i = 0; i < size - 1; i++) {
        newArr[i] = arr[i];
    }
    delete[] arr;
    arr = newArr;
    size--;
}

void insertAt(int*& arr, int& size, int index, int value) {
    if (index < 0 || index > size) return;
    int* newArr = new int[size + 1];
    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    newArr[index] = value;
    for (int i = index; i < size; i++) {
        newArr[i + 1] = arr[i];
    }
    delete[] arr;
    arr = newArr;
    size++;
}

int main() {
    srand(time(0));

    int size = 5;
    int* arr = createArray(size);

    fillRandom(arr, size);
    cout << "Початковий масив: ";
    printArray(arr, size);

    removeLast(arr, size);
    cout << "Після видалення останнього: ";
    printArray(arr, size);

    insertAt(arr, size, 2, 999);
    cout << "Після додавання 999 на позицію 2: ";
    printArray(arr, size);

    delete[] arr;
    return 0;
}
