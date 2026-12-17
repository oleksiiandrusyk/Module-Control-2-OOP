
#include <iostream>
#include <string>

using namespace std;

class University {
protected:
    string universityName;

public:
    University(string name) {
        universityName = name;
    }

    virtual void showInfo() {
        cout << "Університет: " << universityName << endl;
    }

    virtual ~University() {}
};

class Faculty : public University {
protected:
    string facultyName;

public:
    Faculty(string university, string faculty)
        : University(university) {
        facultyName = faculty;
    }

    void showInfo() override {
        cout << "Університет: " << universityName << endl;
        cout << "Факультет: " << facultyName << endl;
    }
};

class Department : public Faculty {
private:
    string departmentName;

public:
    Department(string university, string faculty, string department)
        : Faculty(university, faculty) {
        departmentName = department;
    }

    void showInfo() override {
        cout << "Університет: " << universityName << endl;
        cout << "Факультет: " << facultyName << endl;
        cout << "Кафедра: " << departmentName << endl;
    }
};

int main() {
    University university("МНТУ");
    Faculty faculty("МНТУ", "Інформаційних технологій");
    Department department("МНТУ", "Інформаційних технологій",
                          "Інженерії програмного забезпечення");

    University* objects[] = {
        &university,
        &faculty,
        &department
    };

    cout << "=== ІНФОРМАЦІЯ ПРО УНІВЕРСИТЕТ ===" << endl;

    for (int i = 0; i < 3; i++) {
        cout << "\nОб'єкт №" << i + 1 << endl;
        objects[i]->showInfo();
    }

    return 0;
}
