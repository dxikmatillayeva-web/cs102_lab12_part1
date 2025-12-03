#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("input.txt");

    fout << "5 10 20";
    fout.close();

    ifstream fin("input.txt");
    if (!fin) {
        cout << "Error: input.txt topilmadi!" << endl;
        return 1;
    }

    int x, sum = 0;
    while (fin >> x) {
        sum += x;
    }

    cout << "Sum: " << sum << endl;

    fin.close();
    return 0;
}

