#include <iostream>
#include <fstream>
using namespace std;

class Signup {
public:
    void registerUsers() {
        ofstream file("signup.txt", ios::app); // append mode

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        string name, email, choice;

        do {
            cout << "Enter name: ";
            getline(cin, name);

            cout << "Enter email: ";
            getline(cin, email);

            file << "Name: " << name << ", Email: " << email << endl;

            cout << "Add another user? (yes/no): ";
            getline(cin, choice);

        } while (choice == "yes");

        file.close();
        cout << "Data saved successfully.\n";
    }
};

int main() {
    Signup s;
    s.registerUsers();
    return 0;
}
