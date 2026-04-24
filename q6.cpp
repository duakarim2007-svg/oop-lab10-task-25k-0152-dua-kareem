#include <iostream>
#include <fstream>
using namespace std;

class SignalScanner {
public:
    void countSignals() {
        ifstream file("secret.txt");

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        char ch;
        int count = 0;

        while (file.get(ch)) {
            if (ch >= 'A' && ch <= 'Z') {
                count++;
            }
        }

        file.close();

        cout << "Uppercase signal count: " << count << endl;
    }
};

int main() {
    SignalScanner s;
    s.countSignals();
    return 0;
}
