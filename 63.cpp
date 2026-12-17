
#include <iostream>

using namespace std;

template <typename T1, typename T2>
class Pair {
private:
    T1 first;
    T2 second;

public:
    Pair(T1 a, T2 b) {
        first = a;
        second = b;
    }

    void show() {
        cout << "Перше число: " << first << endl;
        cout << "Друге число: " << second << endl;
    }
};

int main() {
    Pair<int, double> pair1(10, 5.5);
    Pair<double, int> pair2(3.14, 20);
    Pair<int, int> pair3(7, 15);

    cout << "=== ПАРА ЦІЛОГО ТА ДІЙСНОГО ЧИСЛА ===" << endl;
    pair1.show();

    cout << "\n=== ПАРА ДІЙСНОГО ТА ЦІЛОГО ЧИСЛА ===" << endl;
    pair2.show();

    cout << "\n=== ПАРА ДВОХ ЦІЛИХ ЧИСЕЛ ===" << endl;
    pair3.show();

    return 0;
}
