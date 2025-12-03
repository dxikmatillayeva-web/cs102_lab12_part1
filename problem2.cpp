#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("new_data.txt");
    string x;
    getline(cin, x);
    fout << x;
    fout.close();
    return 0;
}
