#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("input2.txt");

    fout << "1 4 7 10";

    ifstream fin("input2.txt");
    fout.close();
    if (!fin) {
        cerr << "Could not open input.txt\n";
        return 1;
    }

    ofstream fout1("even.txt");
    if (!fout1) {
        cerr << "Could not open even.txt\n";
        return 1;
    }

    int x;
    bool first = true;
    while (fin >> x) {
        if (x % 2 == 0) {
            if (!first) fout1 << ' ';
            fout1 << x;
            first = false;
        }
    }

    return 0;
}




