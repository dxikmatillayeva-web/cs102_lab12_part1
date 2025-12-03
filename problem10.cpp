#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename;
    cin >> filename;

    ifstream fin(filename);
    if (!fin) {
        cerr << "Could not open file: " << filename << "\n";
        return 1;
    }

    long long count = 0;
    char c;
    while (fin.get(c)) {
        count++;
    }

    cout << count << endl;
    return 0;
}




