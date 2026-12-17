
#include <iostream>

using namespace std;

template <typename T>
void findInRange(T arr[], int size, T min, T max) {
    cout << "Елементи в діапазоні [" << min << "; " << max << "]: ";

    bool found = false;

    for (int i = 0; i < size; i++) {
        if (arr[i] >= min && arr[i] <= max) {
            cout << arr[i] << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "Елементів не знайдено";
    }

    cout << endl;
}

int main() {
    int intArray[] = {2, 5, 8, 12, 15, 20};
    double doubleArray[] = {1.5, 3.2, 4.7, 6.8, 9.1, 12.5};

    int intSize = sizeof(intArray) / sizeof(intArray[0]);
    int doubleSize = sizeof(doubleArray) / sizeof(doubleArray[0]);

    cout << "=== ПОШУК ЦІЛИХ ЧИСЕЛ ===" << endl;
    findInRange(intArray, intSize, 5, 15);

    cout << "\n=== ПОШУК ДІЙСНИХ ЧИСЕЛ ===" << endl;
    findInRange(doubleArray, doubleSize, 3.0, 9.0);

    return 0;
}
