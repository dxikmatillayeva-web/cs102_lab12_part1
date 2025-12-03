#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout_1("source.txt");
    fout_1 << "Hello";
    fout_1.close();

    ifstream fin("source.txt");
    ofstream fout("copy.txt");

    if (!fin) {
        cout << "Error: source.txt not found!" << endl;
        return 1;
    }

    string line;
    while (getline(fin, line)) {
        fout << line;
        if (!fin.eof()) fout << "\n";
    }

    fin.close();
    fout.close();
    return 0;
}


