#include <iostream>
#include <fstream>
#include <ctime>
using namespace std;

class SystemLog {
public:
    void logStart() {
        ofstream file("system_log.txt", ios::app); // append mode

        if (!file) {
            cout << "Error opening file.\n";
            return;
        }

        time_t now = time(0);
        char* dt = ctime(&now);

        file << "System started at: " << dt;

        file.close();
    }
};

int main() {
    SystemLog s;
    s.logStart();
    return 0;
}
