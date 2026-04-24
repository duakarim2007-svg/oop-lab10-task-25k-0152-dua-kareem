#include <iostream>
#include <fstream>
using namespace std;

class Greeting {
public:
    string name, message;

    void input() {
        cout << "Enter recipient's name: ";
        getline(cin, name);

        cout << "Enter your message: ";
        getline(cin, message);
    }

    void writeFile() {
        ofstream file("greeting.txt");

        file << "Dear " << name << ",\n";
        file << message << "\n";
        file << "Best Regards!";
    }
};

int main() {
    Greeting g;
    g.input();
    g.writeFile();
    return 0;
}
