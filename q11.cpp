#include <iostream>
#include <fstream>
#include <sstream>
#include <cctype>
using namespace std;

class ContentAnalyzer {
public:
    void analyze() {
        ifstream file("article.txt");

        if (!file) {
            cout << "Error opening article.txt\n";
            return;
        }

        ofstream report("report.txt");

        string line;
        int lines = 0, words = 0, chars = 0, punctuation = 0;

        while (getline(file, line)) {
            lines++;

            chars += line.length() + 1;

            for (int i = 0; i < line.length(); i++) {
                char ch = line[i];
                if (ispunct(ch))
                    punctuation++;
            }

            stringstream ss(line);
            string word;

            while (ss >> word) {
                words++;
            }
        }

        file.close();

        report << "FILE ANALYSIS REPORT\n";
        report << "---------------------\n";
        report << "Total Characters: " << chars << "\n";
        report << "Total Words: " << words << "\n";
        report << "Total Lines: " << lines << "\n";
        report << "Punctuation Marks: " << punctuation << "\n";

        report.close();

        cout << "Report generated in report.txt\n";
    }
};

int main() {
    ContentAnalyzer c;
    c.analyze();
    return 0;
}
