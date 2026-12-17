
#include <iostream>
#include <string>

using namespace std;

class RotationFigure {
protected:
    string name;

public:
    RotationFigure(string n) {
        name = n;
    }

    virtual double calculateVolume() {
        return 0;
    }

    virtual void showInfo() {
        cout << "Фігура: " << name << endl;
    }

    virtual ~RotationFigure() {}
};

class Cone : public RotationFigure {
private:
    double radius;
    double height;

public:
    Cone(double r, double h) : RotationFigure("Конус") {
        radius = r;
        height = h;
    }

    double calculateVolume() override {
        const double PI = 3.14159;
        return (PI * radius * radius * height) / 3;
    }

    void showInfo() override {
        cout << "Фігура: " << name << endl;
        cout << "Радіус основи: " << radius << endl;
        cout << "Висота: " << height << endl;
        cout << "Об'єм: " << calculateVolume() << endl;
    }
};

int main() {
    Cone cone1(5, 10);
    Cone cone2(3, 7);

    RotationFigure* figures[] = {
        &cone1,
        &cone2
    };

    cout << "=== ФІГУРИ ОБЕРТАННЯ ===" << endl;

    for (int i = 0; i < 2; i++) {
        cout << "\nОб'єкт №" << i + 1 << endl;
        figures[i]->showInfo();
    }

    return 0;
}
