#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("numbers.txt");

    fout << "3 9 1 7 5";
    fout.close();

    ifstream fin("numbers.txt");

    if (!fin) {
        cout << "Error: numbers.txt not found!" << endl;
        return 1;
    }
    int x, mx;
    if (fin >> mx) {
        while (fin >> x) {
            if (x > mx) mx = x;
        }
        cout << mx;
    } else {
        cout << "File is empty!";
    }

    fin.close();
    return 0;
}