#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("data.txt");
    fout << "-1 5 -3 2 -10";
    fout.close();

    ifstream fin("data.txt");
    if (!fin) {
        cerr << "Could not open data.txt\n";
        return 1;
    }

    int x;
    int negatives = 0;
    while (fin >> x) {
        if (x < 0) negatives++;
    }

    cout << negatives << endl;
    return 0;
}




