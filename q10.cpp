#include <iostream>
#include <fstream>
using namespace std;

class BackupLogger {
public:
    void writeLogs() {
        ofstream file("backup_log.txt", ios::app | ios::ate);

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        string log;
        char choice;

        do {
            cout << "Enter log message: ";
            getline(cin, log);

            file << log << endl;

            cout << "Current file size: " << file.tellp() << " bytes\n";

            cout << "Add another log? (y/n): ";
            cin >> choice;
            cin.ignore();

        } while (choice == 'y' || choice == 'Y');

        file.close();
    }
};

int main() {
    BackupLogger b;
    b.writeLogs();
    return 0;
}
