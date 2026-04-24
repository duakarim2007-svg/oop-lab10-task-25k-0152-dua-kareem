#include <iostream>
#include <fstream>
using namespace std;

class FileDebugger {
public:
    void inspectFile() {
        ifstream file("data.txt", ios::in | ios::binary);

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        long offset;
        cout << "Enter byte offset: ";
        cin >> offset;

        streampos before = file.tellg();
        cout << "Pointer before seek: " << before << endl;

        file.seekg(offset, ios::beg);

        streampos after = file.tellg();
        cout << "Pointer after seek: " << after << endl;

        char ch;
        int count = 0;

        cout << "\nNext 100 characters:\n";

        while (file.get(ch) && count < 100) {
            cout << ch;
            count++;
        }

        cout << endl;

        file.close();
    }
};

int main() {
    FileDebugger d;
    d.inspectFile();
    return 0;
}
