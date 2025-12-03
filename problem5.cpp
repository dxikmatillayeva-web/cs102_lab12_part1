#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fa_out("a.txt");
    fa_out << "1 2";
    fa_out.close();

    ofstream fb_out("b.txt");
    fb_out << "3 4 5";
    fb_out.close();

    ifstream fa("a.txt");
    ifstream fb("b.txt");

    if (!fa || !fb) {
        cout << "Error: Could not open one of the files!" << endl;
        return 1;
    }

    string s;
    int count = 0;

    while (fa >> s) {
        count += s.length();
    }

    while (fb >> s) {
        count += s.length();
    }

    cout << count;

    fa.close();
    fb.close();
    return 0;
}

