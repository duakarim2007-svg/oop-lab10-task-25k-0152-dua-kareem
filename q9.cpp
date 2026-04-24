#include <iostream>
#include <fstream>
using namespace std;

class SpellFixer {
public:
    void fixTypo() {
        fstream file("draft.txt", ios::in | ios::out);

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        string word;
        streampos pos;

        while (file >> word) {
            if (word == "teh") {
                pos = file.tellg();   // position after reading word
                int len = word.length();

                file.seekp(pos - static_cast<streamoff>(len), ios::beg);
                file << "the";

                break; // only first occurrence
            }
        }

        file.close();
        cout << "First typo corrected.\n";
    }
};

int main() {
    SpellFixer s;
    s.fixTypo();
    return 0;
}
