#include <iostream>
#include <fstream>
using namespace std;

class BlogReader {
public:
    void showMiddle() {
        ifstream file("article.txt");

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        // Move to end to calculate file size
        file.seekg(0, ios::end);
        int size = file.tellg();

        // Go to halfway point
        file.seekg(size / 2, ios::beg);

        cout << "Preview from middle:\n";

        string line;
        int count = 0;

        while (getline(file, line) && count < 10) {
            cout << line << endl;
            count++;
        }

        file.close();
    }
};

int main() {
    BlogReader b;
    b.showMiddle();
    return 0;
}
