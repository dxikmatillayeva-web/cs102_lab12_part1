#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("text.txt");

    fout << "a \nb \nc";
    fout.close();

    ifstream fin("text.txt");

    if (!fin) {
        cout << "Error: text.txt not found!" << endl;
        return 1;
    }

    string line;
    int count = 0;

    while (getline(fin, line)) {
        count++;
    }

    cout << count;

    fin.close();
    return 0;
}




