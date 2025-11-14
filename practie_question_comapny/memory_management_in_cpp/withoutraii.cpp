#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

int main() {
    ofstream file;
    try {
        file.open("example.txt");
        if (!file.is_open()) {
            throw runtime_error("Cannot open file");
        }
        cout << "File opened: example.txt" << endl;

        file << "Hello, no RAII!" << endl;

        // Imagine an exception happens here:
        throw runtime_error("Something went wrong after writing!");

        // You'd never reach here
        file.close();
        cout << "File closed" << endl;
    }
    catch (const exception& e) {
        cerr << e.what() << endl;

        // ⚠️ You have to remember to close manually
        if (file.is_open()) {
            file.close();
            cout << "File closed manually in catch block" << endl;
        }
    }
}
