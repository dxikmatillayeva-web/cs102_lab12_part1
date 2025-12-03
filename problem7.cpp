#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cin >> x;

    ofstream fout("log.txt", ios::app);
    fout << x << " ";

    fout.close();
    return 0;
}



