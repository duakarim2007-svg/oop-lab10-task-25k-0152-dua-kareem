#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

class WordSplitter {
public:
    void displayWords() {
        ifstream file("story.txt");

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        string line;

        while (getline(file, line)) {
            istringstream iss(line);
            string word;

            while (iss >> word) {
                cout << word << endl;
            }
        }

        file.close();
    }
};

int main() {
    WordSplitter w;
    w.displayWords();
    return 0;
}
