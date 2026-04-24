#include <iostream>
#include <fstream>
using namespace std;

class Diary {
public:
    void writeEntry() {
        ofstream file("diary.txt", ios::app); // append mode

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        string line;
        cout << "Write your diary (type 'exit' to stop):\n";

        while (true) {
            getline(cin, line);

            if (line == "exit")
                break;

            file << line << endl;
        }

        file.close();
        cout << "Diary saved successfully.\n";
    }
};

int main() {
    Diary d;
    d.writeEntry();
    return 0;
}
