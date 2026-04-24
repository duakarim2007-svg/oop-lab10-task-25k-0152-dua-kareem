#include <iostream>
#include <fstream>
using namespace std;

struct Student {
    char name[50];
    int id;
    float gpa;
};

class StudentRecord {
public:
    void writeData() {
        ofstream file("students.dat", ios::binary);

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        Student s;
        int n;

        cout << "Enter number of students: ";
        cin >> n;
        cin.ignore();

        for (int i = 0; i < n; i++) {
            cout << "Enter name: ";
            cin.getline(s.name, 50);

            cout << "Enter ID: ";
            cin >> s.id;

            cout << "Enter GPA: ";
            cin >> s.gpa;
            cin.ignore();

            file.write((char*)&s, sizeof(s));
        }

        file.close();
    }

    void readData() {
        ifstream file("students.dat", ios::binary);

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        Student s;

        cout << "\nStudent Records:\n";

        while (file.read((char*)&s, sizeof(s))) {
            cout << "Name: " << s.name << endl;
            cout << "ID: " << s.id << endl;
            cout << "GPA: " << s.gpa << endl;
            cout << "------------------\n";
        }

        file.close();
    }
};

int main() {
    StudentRecord sr;

    sr.writeData();
    sr.readData();

    return 0;
}
