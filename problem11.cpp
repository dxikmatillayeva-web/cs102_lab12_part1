#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("report.txt");
    if (!fout) {
        cerr << "Could not open report.txt\n";
        return 1;
    }

    fout << "File handling in C++ is easy!";
    return 0;
}




